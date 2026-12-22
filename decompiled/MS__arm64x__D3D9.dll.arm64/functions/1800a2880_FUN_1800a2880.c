/*
 * FUN_1800a2880 at 1800a2880
 * undefined FUN_1800a2880(void)
 * Address ranges: 1800a2880-1800a2d27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_1800a2880(longlong param_1,uint *param_2,uint param_3,uint param_4,uint param_5,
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
     (uVar3 = 0, param_5 == 9 && param_3 != 0x1c || param_5 == 0xb)) {
    uVar3 = 2;
  }
  if ((param_5 - 0x46 < 8) && ((0xdbU >> (ulonglong)(param_5 - 0x46 & 0x1f) & 1) != 0)) {
    uVar2 = 4;
  }
  else {
    uVar2 = 0;
  }
  if ((param_5 < 0x37) && ((0x40020400010404U >> ((ulonglong)param_5 & 0x3f) & 1) != 0)) {
    uVar4 = 0x20;
  }
  else {
    uVar4 = 0;
  }
  if ((param_5 == 0x38 || param_5 == 0x21) || (uVar1 = 0, param_5 == 9 && param_3 == 0x1c)) {
    uVar1 = 0x20;
  }
  if (((param_6 - 0x17 & 0xfffffffa) == 0) ||
     (uVar7 = 0, param_6 == 9 && param_4 != 0x1c || param_6 == 0xb)) {
    uVar7 = 1;
  }
  if ((param_6 < 0x37) && ((0x40020400010404U >> ((ulonglong)param_6 & 0x3f) & 1) != 0)) {
    uVar6 = 0x10;
  }
  else {
    uVar6 = 0;
  }
  if ((param_6 == 0x38 || param_6 == 0x21) || (uVar5 = 0, param_6 == 9 && param_4 == 0x1c)) {
    uVar5 = 0x10;
  }
  *param_2 = 0;
  uVar7 = uVar1 | uVar4 | uVar5 | uVar6 | (uint)(param_5 - 0x44 < 2) << 3 | uVar2 | uVar3 | uVar7;
  uVar2 = (uint)param_8;
  uVar3 = 2;
  if (uVar7 < 0x31) {
    if ((0x1000200040000U >> uVar7 & 1) == 0) {
      if (uVar7 == 0) {
        if (param_6 == 0x3c) {
          if (param_5 == 0x3c) {
            uVar3 = 0xfff00002;
            if (*(char *)(param_1 + 0x1cf58) == '\0') {
              uVar3 = 0xfff00000;
            }
            uVar4 = *(uint *)(&DAT_18022a350 + (ulonglong)param_3 * 4) & 0xf |
                    (uVar3 | param_10) << 0xb;
          }
          else {
            uVar4 = 3;
          }
        }
        else {
          if (*(char *)(param_1 + 0x1cf58) == '\0') {
            uVar3 = 0;
          }
          uVar4 = *(uint *)(&DAT_18022a350 + (ulonglong)param_3 * 4) & 0xf |
                  (uVar2 | ((uint)param_9 |
                           (uVar3 | (param_11 | 0xfffc0000) << 2 | (uint)param_10) << 3) << 1) << 7;
        }
        *param_2 = uVar4;
        if (param_3 != param_4 || -1 < (int)uVar4) {
          return param_2;
        }
        uVar4 = uVar4 | 0x20000;
        goto LAB_1800a2d18;
      }
      if (uVar7 == 1) {
        if (((&DAT_18022a318)[param_4] == '\0') || ((&DAT_18022a318)[param_3] == '\0')) {
          uVar4 = 2;
        }
        else {
          uVar4 = 0;
        }
        if (*(char *)(param_1 + 0x1cf58) == '\0') {
          uVar3 = 0;
        }
        uVar4 = *(uint *)(&DAT_18022a350 + (ulonglong)param_3 * 4) & 0xf |
                (uVar2 | ((uint)param_9 | (uVar3 | (uVar4 | param_11) << 2 | (uint)param_10) << 3)
                         << 1) << 7;
        goto LAB_1800a2d10;
      }
      if (uVar7 != 2) goto LAB_1800a2b98;
      if (param_6 == 0x3c) {
        uVar4 = 10;
        goto LAB_1800a2d18;
      }
      uVar4 = 3;
      if (param_7 != 0) {
        uVar4 = 4;
      }
      if (*(char *)(param_1 + 0x1cf58) == '\0') {
        uVar3 = 0;
      }
      uVar2 = uVar2 | ((uint)param_9 |
                      (uVar3 | ((uint)param_11 | (uint)(param_8 | param_9) << 3 | 0xfffc0000) << 2 |
                      (uint)param_10) << 3) << 1;
      if (param_8 == param_9 && param_10 == 0) {
        uVar4 = 6;
      }
    }
    else {
      if (*(char *)(param_1 + 0x1cf58) == '\0') {
        uVar3 = 0;
      }
      uVar2 = uVar2 | ((uint)param_9 |
                      (uVar3 | ((uint)param_11 | (uint)(param_8 | param_9) << 3) << 2 |
                      (uint)param_10) << 3) << 1;
      uVar4 = 0x80000025;
    }
  }
  else {
LAB_1800a2b98:
    if (uVar7 == 3) {
      uVar4 = 3;
      if (param_7 != 0) {
        uVar4 = 4;
      }
      if (*(char *)(param_1 + 0x1cf58) == '\0') {
        uVar3 = 0;
      }
      if (uVar2 == param_9 && param_10 == 0) {
        uVar4 = 6;
      }
      uVar4 = uVar4 | (uVar2 | ((uint)param_9 |
                               (uVar3 | ((uint)param_11 | (uint)(param_8 | param_9) << 3) << 2 |
                               (uint)param_10) << 3) << 1) << 7;
LAB_1800a2d10:
      uVar4 = uVar4 | 0x80000010;
      goto LAB_1800a2d18;
    }
    uVar2 = (uint)param_8;
    if (uVar7 == 4) {
      if (*(char *)(param_1 + 0x1cf58) == '\0') {
        uVar3 = 0;
      }
      uVar2 = uVar2 | ((uint)param_9 |
                      (uVar3 | ((uint)param_11 | (uint)(param_8 | param_9) << 3) << 2 |
                      (uint)param_10) << 3) << 1;
      uVar4 = 0x80000006;
    }
    else if (uVar7 == 5) {
      if (*(char *)(param_1 + 0x1cf58) == '\0') {
        uVar3 = 0;
      }
      uVar2 = uVar2 | ((uint)param_9 |
                      (uVar3 | ((uint)param_11 | (uint)(param_8 | param_9) << 3) << 2 |
                      (uint)param_10) << 3) << 1;
      uVar4 = 0x80000016;
    }
    else {
      if (uVar7 == 8) {
        if (*(char *)(param_1 + 0x1cf58) == '\0') {
          uVar3 = 0;
        }
        uVar4 = (uVar2 | ((uint)param_9 |
                         (uVar3 | ((uint)param_11 | (uint)(param_8 | param_9) << 3) << 2 |
                         (uint)param_10) << 3) << 1) << 7 | 0x80000007;
        goto LAB_1800a2d18;
      }
      if (uVar7 != 9) {
        return param_2;
      }
      if (*(char *)(param_1 + 0x1cf58) == '\0') {
        uVar3 = 0;
      }
      uVar2 = uVar2 | ((uint)param_9 |
                      (uVar3 | ((uint)param_11 | (uint)(param_8 | param_9) << 3) << 2 |
                      (uint)param_10) << 3) << 1;
      uVar4 = 0x80000017;
    }
  }
  uVar4 = uVar4 | uVar2 << 7;
LAB_1800a2d18:
  *param_2 = uVar4;
  return param_2;
}

