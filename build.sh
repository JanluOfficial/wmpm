if [ ! -d ./dist ]; then
  mkdir -p ./dist;
fi

g++ -o ./dist/wmpm main.cpp
