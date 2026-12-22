/*
 * FUN_1801b8548 at 1801b8548
 * undefined FUN_1801b8548(void)
 * Address ranges: 1801b8548-1801b89f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_1801b8548(longlong param_1,uint *param_2,uint param_3,uint param_4,uint param_5,
                    uint param_6,int param_7,byte param_8,byte param_9,byte param_10,byte param_11)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (((param_5 - 0x17 & 0xfffffffa) == 0) ||
     (uVar7 = 0, param_5 == 9 && param_3 != 0x1c || param_5 == 0xb)) {
    uVar7 = 2;
  }
  if ((param_5 - 0x46 < 8) && ((0xdbU >> (ulonglong)(param_5 - 0x46 & 0x1f) & 1) != 0)) {
    uVar6 = 4;
  }
  else {
    uVar6 = 0;
  }
  if ((param_5 < 0x37) && ((0x40020400010404U >> ((ulonglong)param_5 & 0x3f) & 1) != 0)) {
    uVar5 = 0x20;
  }
  else {
    uVar5 = 0;
  }
  if ((param_5 == 0x38 || param_5 == 0x21) || (uVar3 = 0, param_5 == 9 && param_3 == 0x1c)) {
    uVar3 = 0x20;
  }
  if (((param_6 - 0x17 & 0xfffffffa) == 0) ||
     (uVar2 = 0, param_6 == 9 && param_4 != 0x1c || param_6 == 0xb)) {
    uVar2 = 1;
  }
  if ((param_6 < 0x37) && ((0x40020400010404U >> ((ulonglong)param_6 & 0x3f) & 1) != 0)) {
    uVar1 = 0x10;
  }
  else {
    uVar1 = 0;
  }
  if ((param_6 == 0x38 || param_6 == 0x21) || (uVar4 = 0, param_6 == 9 && param_4 == 0x1c)) {
    uVar4 = 0x10;
  }
  *param_2 = 0;
  uVar2 = uVar3 | uVar5 | uVar4 | uVar1 | (uint)(param_5 - 0x44 < 2) << 3 | uVar6 | uVar7 | uVar2;
  uVar6 = (uint)param_8;
  uVar7 = 2;
  if (uVar2 < 0x31) {
    if ((0x1000200040000U >> uVar2 & 1) == 0) {
      if (uVar2 == 0) {
        if (param_6 == 0x3c) {
          if (param_5 == 0x3c) {
            uVar7 = 0xfff00002;
            if (*(char *)(param_1 + 0x1cf58) == '\0') {
              uVar7 = 0xfff00000;
            }
            uVar5 = *(uint *)(&DAT_180226ae0 + (ulonglong)param_3 * 4) & 0xf |
                    (uVar7 | param_10) << 0xb;
          }
          else {
            uVar5 = 3;
          }
        }
        else {
          if (*(char *)(param_1 + 0x1cf58) == '\0') {
            uVar7 = 0;
          }
          uVar5 = *(uint *)(&DAT_180226ae0 + (ulonglong)param_3 * 4) & 0xf |
                  (uVar6 | ((uint)param_9 |
                           (uVar7 | (param_11 | 0xfffc0000) << 2 | (uint)param_10) << 3) << 1) << 7;
        }
        *param_2 = uVar5;
        if (param_3 != param_4 || -1 < (int)uVar5) {
          return param_2;
        }
        uVar5 = uVar5 | 0x20000;
        goto LAB_1801b89e4;
      }
      if (uVar2 == 1) {
        if (((&DAT_180226aa8)[param_4] == '\0') || ((&DAT_180226aa8)[param_3] == '\0')) {
          uVar5 = 2;
        }
        else {
          uVar5 = 0;
        }
        if (*(char *)(param_1 + 0x1cf58) == '\0') {
          uVar7 = 0;
        }
        uVar5 = *(uint *)(&DAT_180226ae0 + (ulonglong)param_3 * 4) & 0xf |
                (uVar6 | ((uint)param_9 | (uVar7 | (uVar5 | param_11) << 2 | (uint)param_10) << 3)
                         << 1) << 7;
        goto LAB_1801b89dc;
      }
      if (uVar2 != 2) goto LAB_1801b8864;
      if (param_6 == 0x3c) {
        uVar5 = 10;
        goto LAB_1801b89e4;
      }
      uVar5 = 3;
      if (param_7 != 0) {
        uVar5 = 4;
      }
      if (*(char *)(param_1 + 0x1cf58) == '\0') {
        uVar7 = 0;
      }
      uVar6 = uVar6 | ((uint)param_9 |
                      (uVar7 | ((uint)param_11 | (uint)(param_8 | param_9) << 3 | 0xfffc0000) << 2 |
                      (uint)param_10) << 3) << 1;
      if (param_8 == param_9 && param_10 == 0) {
        uVar5 = 6;
      }
    }
    else {
      if (*(char *)(param_1 + 0x1cf58) == '\0') {
        uVar7 = 0;
      }
      uVar6 = uVar6 | ((uint)param_9 |
                      (uVar7 | ((uint)param_11 | (uint)(param_8 | param_9) << 3) << 2 |
                      (uint)param_10) << 3) << 1;
      uVar5 = 0x80000025;
    }
  }
  else {
LAB_1801b8864:
    if (uVar2 == 3) {
      uVar5 = 3;
      if (param_7 != 0) {
        uVar5 = 4;
      }
      if (*(char *)(param_1 + 0x1cf58) == '\0') {
        uVar7 = 0;
      }
      if (uVar6 == param_9 && param_10 == 0) {
        uVar5 = 6;
      }
      uVar5 = uVar5 | (uVar6 | ((uint)param_9 |
                               (uVar7 | ((uint)param_11 | (uint)(param_8 | param_9) << 3) << 2 |
                               (uint)param_10) << 3) << 1) << 7;
LAB_1801b89dc:
      uVar5 = uVar5 | 0x80000010;
      goto LAB_1801b89e4;
    }
    uVar6 = (uint)param_8;
    if (uVar2 == 4) {
      if (*(char *)(param_1 + 0x1cf58) == '\0') {
        uVar7 = 0;
      }
      uVar6 = uVar6 | ((uint)param_9 |
                      (uVar7 | ((uint)param_11 | (uint)(param_8 | param_9) << 3) << 2 |
                      (uint)param_10) << 3) << 1;
      uVar5 = 0x80000006;
    }
    else if (uVar2 == 5) {
      if (*(char *)(param_1 + 0x1cf58) == '\0') {
        uVar7 = 0;
      }
      uVar6 = uVar6 | ((uint)param_9 |
                      (uVar7 | ((uint)param_11 | (uint)(param_8 | param_9) << 3) << 2 |
                      (uint)param_10) << 3) << 1;
      uVar5 = 0x80000016;
    }
    else {
      if (uVar2 == 8) {
        if (*(char *)(param_1 + 0x1cf58) == '\0') {
          uVar7 = 0;
        }
        uVar5 = (uVar6 | ((uint)param_9 |
                         (uVar7 | ((uint)param_11 | (uint)(param_8 | param_9) << 3) << 2 |
                         (uint)param_10) << 3) << 1) << 7 | 0x80000007;
        goto LAB_1801b89e4;
      }
      if (uVar2 != 9) {
        return param_2;
      }
      if (*(char *)(param_1 + 0x1cf58) == '\0') {
        uVar7 = 0;
      }
      uVar6 = uVar6 | ((uint)param_9 |
                      (uVar7 | ((uint)param_11 | (uint)(param_8 | param_9) << 3) << 2 |
                      (uint)param_10) << 3) << 1;
      uVar5 = 0x80000017;
    }
  }
  uVar5 = uVar5 | uVar6 << 7;
LAB_1801b89e4:
  *param_2 = uVar5;
  return param_2;
}

