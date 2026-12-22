/*
 * FUN_10046fe0 at 10046fe0
 * undefined FUN_10046fe0(void)
 * Address ranges: 10046fe0-1004749b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_10046fe0(undefined8 param_1,undefined8 *param_2,int param_3,uint param_4)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  uVar6 = 0;
  param_2[1] = 0;
  *param_2 = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[5] = 0;
  param_2[4] = 0;
  param_2[7] = 0;
  param_2[6] = 0;
  param_2[9] = 0;
  param_2[8] = 0;
  if (param_4 != 0) {
    do {
      iVar8 = param_3 + uVar6 * 0x250;
      if (*(uint *)(iVar8 + 0x130) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(iVar8 + 0x120);
      }
      if (*(uint *)(iVar8 + 0x134) == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(uint *)(iVar8 + 0x124);
      }
      if (*(uint *)(iVar8 + 0x138) == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(iVar8 + 0x128);
      }
      if (*(uint *)(iVar8 + 0x13c) == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (ulonglong)*(uint *)(iVar8 + 300);
      }
      iVar2 = *(int *)(iVar8 + 0x1a4);
      if (iVar2 == 0xff) {
        iVar2 = 0x1b;
      }
      param_2[uVar6] =
           (ulonglong)(uVar3 | (uVar4 | iVar7 << 10) << 10) |
           (uVar5 | ((ulonglong)*(uint *)(iVar8 + 0x130) |
                    ((ulonglong)*(uint *)(iVar8 + 0x134) |
                    ((ulonglong)*(uint *)(iVar8 + 0x138) |
                    ((ulonglong)*(uint *)(iVar8 + 0x13c) |
                    (((ulonglong)*(uint *)(iVar8 + 0x1b8) |
                     ((ulonglong)*(uint *)(iVar8 + 0x1b0) |
                     ((ulonglong)*(uint *)(iVar8 + 0x1b4) | (ulonglong)*(uint *)(iVar8 + 0x1bc) << 1
                     ) << 1) << 2) << 5 | (ulonglong)(*(byte *)(iVar2 + 0x100a9df8) >> 1)) << 4) <<
                    3) << 3) << 3) << 10) << 0x1e;
      if (*(uint *)(iVar8 + 0x160) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(iVar8 + 0x150);
      }
      if (*(uint *)(iVar8 + 0x164) == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(uint *)(iVar8 + 0x154);
      }
      if (*(uint *)(iVar8 + 0x168) == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(iVar8 + 0x158);
      }
      if (*(uint *)(iVar8 + 0x16c) == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (ulonglong)*(uint *)(iVar8 + 0x15c);
      }
      uVar1 = 0x200;
      if (*(float *)(iVar8 + 0x194) == *(float *)(iVar8 + 0x198)) {
        uVar1 = 0;
      }
      (param_2 + uVar6)[3] =
           (ulonglong)(uVar3 | (uVar4 | iVar7 << 10) << 10) |
           (uVar5 | ((ulonglong)*(uint *)(iVar8 + 0x160) |
                    ((ulonglong)*(uint *)(iVar8 + 0x164) |
                    ((ulonglong)*(uint *)(iVar8 + 0x168) |
                    (uVar1 | ((ulonglong)*(uint *)(iVar8 + 0x1a8) |
                             ((ulonglong)*(uint *)(iVar8 + 0x1ac) |
                             (ulonglong)(*(int *)(iVar8 + 0x1ec) != 0) << 2) << 2) << 10 |
                     (ulonglong)(*(int *)(iVar8 + 0x144) != 0) << 8 |
                     (ulonglong)(*(int *)(iVar8 + 0x174) != 0) << 7 |
                    (ulonglong)*(uint *)(iVar8 + 0x16c)) << 3) << 3) << 3) << 10) << 0x1e;
      iVar7 = uVar6 * 4;
      uVar6 = uVar6 + 1;
      *(int *)((int)param_2 + iVar7 + 0x40) =
           (int)*(float *)(iVar8 + 0x170) | (int)*(float *)(iVar8 + 0x140) << 4;
    } while (uVar6 < param_4);
  }
  if (*(uint *)(param_3 + 0xd0) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(uint *)(param_3 + 0xc0);
  }
  if (*(uint *)(param_3 + 0xd4) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(uint *)(param_3 + 0xc4);
  }
  if (*(uint *)(param_3 + 0xd8) == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = *(int *)(param_3 + 200);
  }
  if (*(uint *)(param_3 + 0xdc) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (ulonglong)*(uint *)(param_3 + 0xcc);
  }
  param_2[6] = (ulonglong)(uVar6 | (uVar3 | iVar8 << 10) << 10) |
               (uVar5 | ((ulonglong)*(uint *)(param_3 + 0xd0) |
                        ((ulonglong)*(uint *)(param_3 + 0xd4) |
                        ((ulonglong)*(uint *)(param_3 + 0xd8) |
                        (ulonglong)*(uint *)(param_3 + 0xdc) << 3) << 3) << 3) << 10) << 0x1e;
  if (*(uint *)(param_3 + 0x100) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(uint *)(param_3 + 0xf0);
  }
  if (*(uint *)(param_3 + 0x104) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(uint *)(param_3 + 0xf4);
  }
  if (*(uint *)(param_3 + 0x108) == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = *(int *)(param_3 + 0xf8);
  }
  if (*(uint *)(param_3 + 0x10c) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (ulonglong)*(uint *)(param_3 + 0xfc);
  }
  uVar1 = 0x20;
  if (*(int *)(param_3 + 0x864) == 0) {
    uVar1 = 0;
  }
  param_2[7] = (ulonglong)(uVar6 | (uVar3 | iVar8 << 10) << 10) |
               (uVar5 | ((ulonglong)*(uint *)(param_3 + 0x100) |
                        ((ulonglong)*(uint *)(param_3 + 0x104) |
                        ((ulonglong)*(uint *)(param_3 + 0x108) |
                        ((ulonglong)*(uint *)(param_3 + 0x10c) |
                        (uVar1 | (ulonglong)(uint)(int)*(float *)(param_3 + 0x110) << 6 |
                         (ulonglong)(*(int *)(param_3 + 0x4c) != 0) << 4 |
                        (ulonglong)*(uint *)(param_3 + 0x78)) << 3) << 3) << 3) << 3) << 10) << 0x1e
  ;
  uVar6 = 8;
  if (*(int *)(param_3 + 0x28) == 0) {
    uVar6 = 0;
  }
  *(uint *)((int)param_2 + 0x4c) =
       (uint)(*(int *)(param_3 + 0xa0) != 0) |
       (*(uint *)(param_3 + 0x8c) & 3 |
       (*(uint *)(param_3 + 0x8c) >> 8 & 3 |
       (*(uint *)(param_3 + 0x74) |
       (*(uint *)(param_3 + 0xac) |
       (uVar6 | (*(uint *)(param_3 + 0x1c) >> 4 & 0xf0 |
                 ((int)*(float *)(param_3 + 0xe0) | param_4 << 4) << 0xb |
                *(uint *)(param_3 + 0x1c) & 0xf) << 4 | *(uint *)(param_3 + 0x24)) << 2) << 4) << 2)
       << 2) << 1;
  return param_2;
}

