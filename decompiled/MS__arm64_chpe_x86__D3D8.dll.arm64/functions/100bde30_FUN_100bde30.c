/*
 * FUN_100bde30 at 100bde30
 * undefined FUN_100bde30(void)
 * Address ranges: 100bde30-100be333
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_100bde30(int param_1,uint *param_2,int param_3,int param_4,ulonglong param_5,
                   ulonglong param_6,int param_7,byte param_8,byte param_9,undefined4 param_10,
                   byte param_11,undefined4 param_12,byte param_13)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar4 = (uint)param_5;
  if ((uVar4 < 0x1d) && ((0x19800a00U >> (ulonglong)(uVar4 & 0x1f) & 1) != 0)) {
    uVar5 = 2;
  }
  else {
    uVar5 = 0;
  }
  if ((uVar4 - 0x46 < 8) && ((0xdbU >> (ulonglong)(uVar4 - 0x46 & 0x1f) & 1) != 0)) {
    uVar3 = 4;
  }
  else {
    uVar3 = 0;
  }
  if ((uVar4 < 0x37) && ((0x40020400010404U >> (param_5 & 0x3f) & 1) != 0)) {
    uVar7 = 0x20;
  }
  else {
    uVar7 = 0;
  }
  uVar1 = (uint)param_6;
  if ((uVar1 < 0x1d) && ((0x19800a00U >> (ulonglong)(uVar1 & 0x1f) & 1) != 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  if ((uVar1 < 0x37) && ((0x40020400010404U >> (param_6 & 0x3f) & 1) != 0)) {
    uVar6 = 0x10;
  }
  else {
    uVar6 = 0;
  }
  *param_2 = 0;
  uVar2 = uVar6 | (uint)(uVar1 == 0x38 || uVar1 == 0x21) << 4 |
          uVar7 | (uint)(uVar4 == 0x38 || uVar4 == 0x21) << 5 | (uint)(uVar4 - 0x44 < 2) << 3 |
          uVar3 | uVar5 | uVar2;
  uVar5 = 2;
  if ((uVar2 < 0x31) && ((0x1000200040000U >> uVar2 & 1) != 0)) {
    if (*(char *)(param_1 + 0x1cf18) == '\0') {
      uVar5 = 0;
    }
    uVar3 = (uint)param_8 |
            ((uint)param_9 |
            (uVar5 | ((uint)param_13 | (uint)(param_8 != 0 || param_9 != 0) << 3) << 2 |
            (uint)param_11) << 3) << 1;
    uVar4 = 0x80000025;
    goto LAB_100bdf90;
  }
  uVar3 = (uint)param_8;
  if (uVar2 == 0) {
    if (uVar1 == 0x3c) {
      if (uVar4 == 0x3c) {
        uVar4 = 0xfff00002;
        if (*(char *)(param_1 + 0x1cf18) == '\0') {
          uVar4 = 0xfff00000;
        }
        uVar4 = *(uint *)(&DAT_1014be90 + param_3 * 4) & 0xf | (uVar4 | param_11) << 0xb;
      }
      else {
        uVar4 = 3;
      }
    }
    else {
      if (*(char *)(param_1 + 0x1cf18) == '\0') {
        uVar5 = 0;
      }
      uVar4 = *(uint *)(&DAT_1014be90 + param_3 * 4) & 0xf |
              (uVar3 | ((uint)param_9 | (uVar5 | (param_13 | 0xfffc0000) << 2 | (uint)param_11) << 3
                       ) << 1) << 7;
    }
    *param_2 = uVar4;
    if (param_3 != param_4 || -1 < (int)uVar4) {
      return param_2;
    }
    uVar4 = uVar4 | 0x20000;
    goto LAB_100be324;
  }
  if (uVar2 == 1) {
    if ((*(char *)(param_4 + 0x1014be00) == '\0') || (*(char *)(param_3 + 0x1014be00) == '\0')) {
      uVar4 = 2;
    }
    else {
      uVar4 = 0;
    }
    if (*(char *)(param_1 + 0x1cf18) == '\0') {
      uVar5 = 0;
    }
    uVar4 = *(uint *)(&DAT_1014be90 + param_3 * 4) & 0xf |
            (uVar3 | ((uint)param_9 | (uVar5 | (uVar4 | param_13) << 2 | (uint)param_11) << 3) << 1)
            << 7;
LAB_100be160:
    uVar4 = uVar4 | 0x80000010;
  }
  else {
    uVar7 = (uint)param_8;
    if (uVar2 == 2) {
      if (uVar1 == 0x3c) {
        uVar4 = 10;
        goto LAB_100be324;
      }
      uVar4 = 3;
      if (param_7 != 0) {
        uVar4 = 4;
      }
      uVar1 = 0xfffc0000;
      if (param_8 != 0 || param_9 != 0) {
        uVar1 = 0xfffc0008;
      }
      if (*(char *)(param_1 + 0x1cf18) == '\0') {
        uVar5 = 0;
      }
      uVar3 = uVar3 | ((uint)param_9 | (uVar5 | (uVar1 | param_13) << 2 | (uint)param_11) << 3) << 1
      ;
      if (uVar7 == param_9 && param_11 == 0) {
        uVar4 = 6;
      }
    }
    else {
      if (uVar2 == 3) {
        uVar4 = 3;
        if (param_7 != 0) {
          uVar4 = 4;
        }
        if (*(char *)(param_1 + 0x1cf18) == '\0') {
          uVar5 = 0;
        }
        if (uVar3 == param_9 && param_11 == 0) {
          uVar4 = 6;
        }
        uVar4 = uVar4 | (uVar7 | ((uint)param_9 |
                                 (uVar5 | ((uint)param_13 |
                                          (uint)(param_8 != 0 || param_9 != 0) << 3) << 2 |
                                 (uint)param_11) << 3) << 1) << 7;
        goto LAB_100be160;
      }
      if (uVar2 == 4) {
        if (*(char *)(param_1 + 0x1cf18) == '\0') {
          uVar5 = 0;
        }
        uVar3 = uVar7 | ((uint)param_9 |
                        (uVar5 | ((uint)param_13 | (uint)(param_8 != 0 || param_9 != 0) << 3) << 2 |
                        (uint)param_11) << 3) << 1;
        uVar4 = 0x80000006;
      }
      else if (uVar2 == 5) {
        if (*(char *)(param_1 + 0x1cf18) == '\0') {
          uVar5 = 0;
        }
        uVar3 = uVar7 | ((uint)param_9 |
                        (uVar5 | ((uint)param_13 | (uint)(param_8 != 0 || param_9 != 0) << 3) << 2 |
                        (uint)param_11) << 3) << 1;
        uVar4 = 0x80000016;
      }
      else {
        if (uVar2 == 8) {
          if (*(char *)(param_1 + 0x1cf18) == '\0') {
            uVar5 = 0;
          }
          uVar4 = ((uint)param_8 |
                  ((uint)param_9 |
                  (uVar5 | ((uint)param_13 | (uint)(param_8 != 0 || param_9 != 0) << 3) << 2 |
                  (uint)param_11) << 3) << 1) << 7 | 0x80000007;
          goto LAB_100be324;
        }
        if (uVar2 != 9) {
          return param_2;
        }
        if (*(char *)(param_1 + 0x1cf18) == '\0') {
          uVar5 = 0;
        }
        uVar3 = (uint)param_8 |
                ((uint)param_9 |
                (uVar5 | ((uint)param_13 | (uint)(param_8 != 0 || param_9 != 0) << 3) << 2 |
                (uint)param_11) << 3) << 1;
        uVar4 = 0x80000017;
      }
    }
LAB_100bdf90:
    uVar4 = uVar4 | uVar3 << 7;
  }
LAB_100be324:
  *param_2 = uVar4;
  return param_2;
}

