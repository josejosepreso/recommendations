FROM gcc:14 AS builder

RUN apt-get update && apt-get install -y cmake make libpqxx-dev

WORKDIR /app

COPY . .

RUN cmake -S . -B build
RUN cmake --build build

FROM gcc:14 AS runtime

RUN apt-get update && apt-get install -y libpqxx-dev

WORKDIR /app

COPY --from=builder /app/build/recommendations .

CMD ["./recommendations"]