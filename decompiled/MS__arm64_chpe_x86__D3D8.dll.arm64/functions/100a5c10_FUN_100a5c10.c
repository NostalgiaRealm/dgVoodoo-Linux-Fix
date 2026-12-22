/*
 * FUN_100a5c10 at 100a5c10
 * undefined FUN_100a5c10(void)
 * Address ranges: 100a5c10-100a5f43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a5c10(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7,ulonglong param_8)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  code *extraout_w11;
  int extraout_w15;
  uint uVar10;
  int local_50 [2];
  float afStack_48 [2];
  
  iVar7 = FUN_100013c0();
  iVar6 = extraout_w15 * -0x10;
  local_50[extraout_w15 * -4] = param_7;
  local_50[extraout_w15 * -4 + 1] = param_7;
  uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar8,&stack0x00000028 + iVar6);
  iVar3 = *(int *)(&stack0x00000048 + iVar6);
  *(undefined8 *)(iVar7 + 0x1ce58) = 0;
  *(undefined8 *)(iVar7 + 0x1ce94) = 0;
  if (iVar3 == 0x3c) {
    uVar10 = 0x80004010;
    if (cRam1014be00 != '\0') {
      uVar10 = 0x80000010;
    }
    uVar10 = uVar10 | _DAT_1014be90 & 0xf;
    FUN_1011ec60(&stack0x00000060 + iVar6,0,0x1000);
    if (local_50[extraout_w15 * -4] != 0) {
      iVar3 = local_50[extraout_w15 * -4 + 1];
      uVar9 = 0;
      do {
        pbVar2 = (byte *)(iVar3 + uVar9 * 4);
        *(float *)(&stack0x00000060 + uVar9 * 0x10 + iVar6) = (float)pbVar2[2];
        *(float *)(&stack0x00000064 + uVar9 * 0x10 + iVar6) = (float)pbVar2[1];
        *(float *)(&stack0x00000068 + uVar9 * 0x10 + iVar6) = (float)*pbVar2;
        iVar1 = uVar9 * 0x10;
        uVar9 = uVar9 + 1;
        *(float *)(&stack0x0000006c + iVar1 + iVar6) = (float)pbVar2[3];
      } while (uVar9 < 0x100);
    }
    iVar3 = *(int *)(iVar7 + 0x1cf24);
    local_50[extraout_w15 * -4 + 1] = iVar7 + 0x1cf24;
    uVar8 = *(undefined4 *)(iVar7 + 0x1cf28);
    local_50[extraout_w15 * -4] = iVar7 + 0x1cf28;
    FUN_100ff2f8(*(undefined4 *)(iVar3 + 0x1344),uVar8,iVar3 + 0x1470,0x1000,0x2000,
                 &stack0x00000060 + iVar6,0,1);
    if (*(int *)(*(int *)local_50[extraout_w15 * -4 + 1] + 4) == 0x10de) {
      FUN_100fb648(*(undefined4 *)(*(int *)local_50[extraout_w15 * -4 + 1] + 0x1344),
                   *(undefined4 *)local_50[extraout_w15 * -4],0,1,0);
    }
  }
  else if (iVar3 - 0x44U < 2) {
    uVar10 = 0x80004017;
  }
  else if ((iVar3 - 0x46U < 7) && ((0x49U >> (ulonglong)(iVar3 - 0x46U & 0x1f) & 1) != 0)) {
    uVar10 = 0x80000016;
  }
  else {
    uVar10 = 0x80004010;
    if (cRam1014be00 != '\0') {
      uVar10 = 0x80000010;
    }
    uVar10 = uVar10 | _DAT_1014be90 & 0xf;
  }
  uVar9 = *(uint *)(&stack0x000010b0 + iVar6);
  *(undefined4 *)(&stack0xffffffd8 + iVar6) = param_3;
  *(undefined4 *)(&stack0xffffffdc + iVar6) = param_4;
  *(undefined4 *)(&stack0xffffffe0 + iVar6) = param_6;
  *(undefined4 *)(&stack0xffffffe4 + iVar6) = param_3;
  *(undefined4 *)(&stack0xffffffe8 + iVar6) = param_4;
  *(undefined4 *)(&stack0xffffffec + iVar6) = param_5;
  *(undefined4 *)(&stack0x00000010 + iVar6) = 0;
  uVar4 = *(uint *)(&stack0x000010b8 + iVar6);
  *(undefined8 *)(&stack0x0000001c + iVar6) = 0;
  uVar5 = *(uint *)(&stack0x000010c0 + iVar6);
  uVar8 = *(undefined4 *)(&stack0x000010c8 + iVar6);
  afStack_48[extraout_w15 * -4] = (float)(param_8 & 0xffffffff);
  afStack_48[extraout_w15 * -4 + 1] = (float)uVar9;
  *(float *)(&stack0xffffffc8 + iVar6) = (float)(param_8 & 0xffffffff);
  *(float *)(&stack0xffffffcc + iVar6) = (float)uVar9;
  *(undefined4 *)(&stack0xfffffff0 + iVar6) = uVar8;
  *(undefined4 *)(&stack0xfffffff4 + iVar6) = 0;
  *(undefined4 *)(&stack0x00000000 + iVar6) = *(undefined4 *)(&stack0x000010e0 + iVar6);
  *(undefined4 *)(&stack0x00000004 + iVar6) = 0;
  *(float *)(&stack0xffffffc0 + iVar6) = (float)uVar4;
  *(float *)(&stack0xffffffc4 + iVar6) = (float)uVar5;
  *(float *)(&stack0xffffffd0 + iVar6) = (float)uVar4;
  *(float *)(&stack0xffffffd4 + iVar6) = (float)uVar5;
  *(undefined4 *)(&stack0x00000018 + iVar6) = *(undefined4 *)(&stack0x000010d8 + iVar6);
  if (*(undefined4 **)(&stack0x000010d0 + iVar6) == (undefined4 *)0x0) {
    *(undefined4 *)(&stack0xfffffff8 + iVar6) = 0;
  }
  else {
    *(undefined4 *)(&stack0xfffffff8 + iVar6) = **(undefined4 **)(&stack0x000010d0 + iVar6);
  }
  *(undefined4 *)(&stack0xfffffffc + iVar6) = 0;
  if (*(undefined4 **)(&stack0x000010e8 + iVar6) == (undefined4 *)0x0) {
    *(undefined4 *)(&stack0x00000008 + iVar6) = 0;
  }
  else {
    *(undefined4 *)(&stack0x00000008 + iVar6) = **(undefined4 **)(&stack0x000010e8 + iVar6);
  }
  *(undefined4 *)(&stack0x0000000c + iVar6) = 0;
  *(undefined4 *)(&stack0x00000014 + iVar6) = 0;
  FUN_100a0e88(iVar7,afStack_48 + extraout_w15 * -4,6,0,uVar10,0,0,0);
  return;
}

