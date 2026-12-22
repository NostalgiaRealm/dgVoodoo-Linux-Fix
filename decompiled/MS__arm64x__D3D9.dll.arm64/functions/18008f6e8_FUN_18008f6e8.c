/*
 * FUN_18008f6e8 at 18008f6e8
 * undefined FUN_18008f6e8(void)
 * Address ranges: 18008f6e8-18008f9af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18008f6e8(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,longlong param_7,ulonglong param_8)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong extraout_x15;
  ulonglong uVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  
  auVar11 = FUN_1800013c0();
  lVar5 = auVar11._0_8_;
  lVar4 = extraout_x15 * -0x10;
  uVar9 = auVar11._8_8_ & 0xffffffff;
  (**(code **)(**(longlong **)(&stack0x00001100 + lVar4) + 0x50))
            (*(longlong **)(&stack0x00001100 + lVar4),&stack0x00000038 + lVar4);
  iVar6 = *(int *)(&stack0x00000058 + lVar4);
  *(undefined8 *)(lVar5 + 0x1ce98) = 0;
  *(undefined8 *)(lVar5 + 0x1ced4) = 0;
  if (iVar6 == 0x3c) {
    uVar10 = 0x80004010;
    if ((&DAT_18022a318)[uVar9] != '\0') {
      uVar10 = 0x80000010;
    }
    uVar10 = uVar10 | *(uint *)(&DAT_18022a350 + uVar9 * 4) & 0xf;
    func_0x00018021cd00(&stack0x00000070 + lVar4,0,0x1000);
    if (param_7 != 0) {
      uVar8 = 0;
      uVar7 = 0;
      do {
        pbVar1 = (byte *)(param_7 + uVar8 * 4);
        uVar2 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar2;
        bVar3 = pbVar1[1];
        *(float *)(&stack0x00000070 + uVar7 * 4 + lVar4) = (float)pbVar1[2];
        iVar6 = (int)uVar7;
        *(float *)(&stack0x00000070 + (ulonglong)(iVar6 + 1) * 4 + lVar4) = (float)bVar3;
        *(float *)(&stack0x00000070 + (ulonglong)(iVar6 + 2) * 4 + lVar4) = (float)*pbVar1;
        uVar7 = (ulonglong)(iVar6 + 4);
        *(float *)(&stack0x00000070 + (ulonglong)(iVar6 + 3) * 4 + lVar4) = (float)pbVar1[3];
      } while (uVar2 < 0x100);
    }
    FUN_1800e6fb8(*(undefined8 *)(*(longlong *)(lVar5 + 0x1cf68) + 0x1548),
                  *(undefined8 *)(lVar5 + 0x1cf70),*(longlong *)(lVar5 + 0x1cf68) + 0x1710,0x1000,
                  0x2000,&stack0x00000070 + lVar4,0,1);
    if (*(int *)(*(longlong *)(lVar5 + 0x1cf68) + 4) == 0x10de) {
      FUN_1800e4968(*(undefined8 *)(*(longlong *)(lVar5 + 0x1cf68) + 0x1548),
                    *(undefined8 *)(lVar5 + 0x1cf70),0,1,0);
    }
  }
  else if (iVar6 - 0x44U < 2) {
    uVar10 = 0x80004017;
  }
  else if ((iVar6 - 0x46U < 7) && ((0x49U >> (ulonglong)(iVar6 - 0x46U & 0x1f) & 1) != 0)) {
    uVar10 = 0x80000016;
  }
  else {
    uVar10 = 0x80004010;
    if ((&DAT_18022a318)[uVar9] != '\0') {
      uVar10 = 0x80000010;
    }
    uVar10 = uVar10 | *(uint *)(&DAT_18022a350 + uVar9 * 4) & 0xf;
  }
  *(undefined4 *)(&stack0xffffffffffffffc0 + lVar4) = param_3;
  *(undefined4 *)(&stack0xffffffffffffffc4 + lVar4) = param_4;
  *(undefined4 *)(&stack0xffffffffffffffc8 + lVar4) = param_6;
  *(undefined4 *)(&stack0xffffffffffffffcc + lVar4) = param_3;
  *(undefined4 *)(&stack0xffffffffffffffd0 + lVar4) = param_4;
  *(undefined4 *)(&stack0xffffffffffffffd4 + lVar4) = param_5;
  *(undefined8 *)(&stack0x00000018 + lVar4) = 0;
  *(undefined8 *)(&stack0x0000002c + lVar4) = 0;
  *(float *)(&stack0xffffffffffffffa0 + lVar4) = (float)(param_8 & 0xffffffff);
  *(float *)(&stack0xffffffffffffffa4 + lVar4) = (float)*(uint *)(&stack0x000010d0 + lVar4);
  *(float *)(&stack0xffffffffffffffb0 + lVar4) = (float)(param_8 & 0xffffffff);
  *(float *)(&stack0xffffffffffffffb4 + lVar4) = (float)*(uint *)(&stack0x000010d0 + lVar4);
  *(undefined8 *)(&stack0xffffffffffffffd8 + lVar4) = *(undefined8 *)(&stack0x000010e8 + lVar4);
  *(undefined8 *)(&stack0xffffffffffffffe0 + lVar4) = 0;
  *(undefined8 *)(&stack0xfffffffffffffff8 + lVar4) = *(undefined8 *)(&stack0x00001100 + lVar4);
  *(undefined8 *)(&stack0x00000000 + lVar4) = 0;
  *(float *)(&stack0xffffffffffffffa8 + lVar4) = (float)*(uint *)(&stack0x000010d8 + lVar4);
  *(float *)(&stack0xffffffffffffffac + lVar4) = (float)*(uint *)(&stack0x000010e0 + lVar4);
  *(float *)(&stack0xffffffffffffffb8 + lVar4) = (float)*(uint *)(&stack0x000010d8 + lVar4);
  *(float *)(&stack0xffffffffffffffbc + lVar4) = (float)*(uint *)(&stack0x000010e0 + lVar4);
  *(undefined4 *)(&stack0x00000028 + lVar4) = *(undefined4 *)(&stack0x000010f8 + lVar4);
  if (*(undefined8 **)(&stack0x000010f0 + lVar4) == (undefined8 *)0x0) {
    *(undefined8 *)(&stack0xffffffffffffffe8 + lVar4) = 0;
  }
  else {
    *(undefined8 *)(&stack0xffffffffffffffe8 + lVar4) = **(undefined8 **)(&stack0x000010f0 + lVar4);
  }
  *(undefined8 *)(&stack0xfffffffffffffff0 + lVar4) = 0;
  if (*(undefined8 **)(&stack0x00001108 + lVar4) == (undefined8 *)0x0) {
    *(undefined8 *)(&stack0x00000008 + lVar4) = 0;
  }
  else {
    *(undefined8 *)(&stack0x00000008 + lVar4) = **(undefined8 **)(&stack0x00001108 + lVar4);
  }
  *(undefined8 *)(&stack0x00000010 + lVar4) = 0;
  *(undefined8 *)(&stack0x00000020 + lVar4) = 0;
  FUN_18008bf00(lVar5,&stack0xffffffffffffffa0 + lVar4,6,uVar9,uVar10,0,0,0);
  return;
}

