#pragma once

#include "preamble.hpp"
#include <crab/type_traits.hpp>
#include <hash.hpp>
#include <concepts>

namespace crabsky {

  template<typename T>
  struct InputStream {
    [[nodiscard]] auto empty() -> bool {
      static_assert(false, "Unimplemented");
    }
  };

  template<>
  struct InputStream<StringView> final {

    [[nodiscard]] auto empty() -> bool { return buffer.empty(); }

  private:

    StringView buffer;
  };

  template<typename T>
  struct Parser {

    explicit Parser(T&& inner): inner{std::forward<T>(inner)} {}

    auto parse(input) {
    }

    T inner;
  };

  template<typename T> concept parser = requires(T parser) {
    { Parser<T>{std::forward<T>(parser)} };
  };

  auto test() -> void;
}
