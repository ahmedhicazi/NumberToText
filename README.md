# 🔢 NumberToText

A fast and lightweight **C++17 header-only class** that converts integer numbers into English words.

Designed with a focus on **speed, accuracy, and memory efficiency**, while minimizing unnecessary memory allocations.

### ✨ Features
- ⚡ Fast number conversion.
- 🎯 Accurate and consistent results.
- 🧠 Efficient memory management.
- 📦 Header-only – easy to integrate.
- 🔢 Supports numbers up to **Quintillion**.
- 🛠️ Simple static `Convert()` function.

### 📌 Usage

```cpp
#include <iostream>
#include "NumberToText.h"

int main()
{
    std::cout << NumberToText::Convert(1234567);
    return 0;
}
```

**Output:**
```text
One Million Two Hundred Thirty Four Thousand Five Hundred Sixty Seven
```

### 📊 Performance & Testing

Tested using **MSVC 1944 – Release Configuration**.

- ⚡ **Throughput:** Approximately 890,000 to 1,200,000 conversions per second.
- 🚀 **Stress Testing:** Tested across 100 million conversion operations.
- 🧠 **Private Memory:** Approximately 8,852 KB (during testing).
- 📈 **Memory Stability:** No measurable increase in private memory during repeated stress testing.
- ✅ Passed correctness and boundary tests.

*Memory figures represent the entire test process, not the class alone. Performance may vary depending on hardware and test conditions.*

### 🔢 Supported Range

From `0` to `9,223,372,036,854,775,807` (`LLONG_MAX`).

Supports number scales up to **Quintillion**.

### 📦 Version

**v1.0 – Initial Release**

---

### 👨‍💻 Developer

**Ahmed Hicazi**

🌐 [ahmedhicazi.github.io](https://ahmedhicazi.github.io?utm_source=chatgpt.com)
