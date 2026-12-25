FROM gcc:14 AS builder

RUN apt-get update && apt-get install -y cmake make

WORKDIR /app

COPY . .

RUN cmake -S . -B build
RUN cmake --build build

FROM gcc:14 AS runtime

WORKDIR /app

COPY --from=builder /app/build/recommendations .

CMD ["./recommendations"]
