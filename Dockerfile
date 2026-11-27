FROM python:3.12-slim
WORKDIR /app
COPY . /app
RUN mkdir -p /app/data && chown -R 10001:10001 /app
USER 10001:10001
EXPOSE 8080
CMD ["python3","server.py","--host","0.0.0.0","--port","8080"]
