/*
 * FUN_100f6eb0 at 100f6eb0
 * undefined FUN_100f6eb0(void)
 * Address ranges: 100f6eb0-100f72d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100f6eb0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 uVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  uint uVar7;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar7 = 0;
  do {
    piVar1 = (int *)(param_1 + uVar7 * 4 + 0x1258);
    if (*piVar1 != 0) {
      uVar6 = (*pcVar5)();
      (*extraout_w11)(uVar6,uVar7,0,0,0,0,0,0);
      uVar4 = 1 << (ulonglong)(uVar7 & 0x1f);
      *(uint *)(*piVar1 + 0x2c) = *(uint *)(*piVar1 + 0x2c) & (uVar4 ^ 0xffffffff);
      uVar6 = (*pcVar5)();
      (*extraout_w11_00)(uVar6);
      *piVar1 = 0;
      *(uint *)(param_1 + 0x6678) = *(uint *)(param_1 + 0x6678) & (uVar4 ^ 0xffffffff);
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 0x10);
  uVar7 = 0;
  do {
    piVar1 = (int *)(param_1 + uVar7 * 4 + 0x1298);
    if (*piVar1 != 0) {
      uVar6 = (*pcVar5)();
      (*extraout_w11_01)(uVar6,uVar7,0,0,0);
      uVar6 = (*pcVar5)();
      (*extraout_w11_02)(uVar6);
      *piVar1 = 0;
      *(uint *)(param_1 + 0x6684) =
           *(uint *)(param_1 + 0x6684) & (1 << (ulonglong)(uVar7 & 0x1f) ^ 0xffffffffU);
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 5);
  uVar7 = 0;
  do {
    iVar2 = param_1 + uVar7 * 4;
    if (*(int *)(iVar2 + 26000) != 0) {
      uVar6 = (*pcVar5)();
      (*extraout_w11_03)(uVar6,uVar7,0,0,0);
      *(undefined4 *)(*(int *)(iVar2 + 26000) + 0x5c) = 0xffffffff;
      uVar6 = (*pcVar5)();
      (*extraout_w11_04)(uVar6);
      *(undefined4 *)(iVar2 + 26000) = 0;
    }
    uVar7 = uVar7 + 1;
    *(undefined4 *)(iVar2 + 0x65d0) = 0;
    *(undefined4 *)(iVar2 + 0x6610) = 0;
  } while (uVar7 < 0x10);
  if (*(int *)(&DAT_0000658c + param_1) != 0) {
    uVar6 = (*pcVar5)();
    (*extraout_w11_05)(uVar6,0,0);
    *(undefined1 *)(*(int *)(&DAT_0000658c + param_1) + 0x48) = 0;
    uVar6 = (*pcVar5)();
    (*extraout_w11_06)(uVar6);
    *(undefined4 *)(&DAT_0000658c + param_1) = 0;
  }
  if (*(int *)(param_1 + 0xc288) != 0) {
    FUN_101076d0(*(int *)(param_1 + 0xc288));
    *(undefined4 *)(param_1 + 0xc288) = 0;
  }
  if (*(int *)(param_1 + 0xc28c) != 0) {
    FUN_10107220(*(int *)(param_1 + 0xc28c));
    *(undefined4 *)(param_1 + 0xc28c) = 0;
  }
  if (*(int *)(param_1 + 0xc284) != 0) {
    uVar6 = (*pcVar5)();
    (*extraout_w11_07)(uVar6,0);
    FUN_10100930(*(undefined4 *)(param_1 + 0xc284));
    *(undefined4 *)(param_1 + 0xc284) = 0;
  }
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_80 = 0;
  local_78 = 0;
  uVar6 = (*pcVar5)();
  (*extraout_w11_08)(uVar6,4,1,&local_70,&local_80);
  uVar7 = 0;
  do {
    iVar2 = param_1 + uVar7 * 4;
    piVar1 = (int *)(iVar2 + 0x18);
    iVar3 = *piVar1;
    if (iVar3 != 0) {
      FUN_1000bd80(param_1,iVar3);
      *piVar1 = 0;
      *(undefined4 *)(iVar2 + 0xc270) = 0;
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 4);
  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar2 != 0) {
    FUN_1000bd80(param_1,iVar2);
    *(int *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0xc280) = 0;
  }
  return;
}

