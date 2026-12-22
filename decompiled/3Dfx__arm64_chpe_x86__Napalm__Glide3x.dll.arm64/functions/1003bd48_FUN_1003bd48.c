/*
 * FUN_1003bd48 at 1003bd48
 * undefined FUN_1003bd48(void)
 * Address ranges: 1003bd48-1003bf6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1003bd48(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  int extraout_w15;
  uint uVar11;
  int local_50 [4];
  
  iVar7 = FUN_10001280();
  iVar2 = extraout_w15 * -0x10;
  piVar5 = local_50 + extraout_w15 * -4;
  uVar11 = 0;
  uVar9 = **(undefined4 **)(*(int *)(iVar7 + 0x3018) + 0x3688);
  *(undefined8 *)(iVar7 + 0x3024) = 0;
  *(undefined8 *)(iVar7 + 0x301c) = 0;
  *(undefined8 *)(iVar7 + 0x3034) = 0;
  *(undefined8 *)(iVar7 + 0x302c) = 0;
  *(undefined8 *)(iVar7 + 0x3044) = 0;
  *(undefined8 *)(iVar7 + 0x303c) = 0;
  *(undefined8 *)(iVar7 + 0x3054) = 0;
  *(undefined8 *)(iVar7 + 0x304c) = 0;
  *(undefined4 *)(iVar7 + 0x305c) = 0;
  *(undefined8 *)(iVar7 + 0x3068) = 0;
  *(undefined8 *)(iVar7 + 0x3060) = 0;
  *(undefined8 *)(iVar7 + 0x3078) = 0;
  *(undefined8 *)(iVar7 + 0x3070) = 0;
  *(undefined8 *)(iVar7 + 0x3088) = 0;
  *(undefined8 *)(iVar7 + 0x3080) = 0;
  *(undefined8 *)(iVar7 + 0x3098) = 0;
  *(undefined8 *)(iVar7 + 0x3090) = 0;
  *(undefined4 *)(iVar7 + 0x30a0) = 0;
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_50[extraout_w15 * -4 + 2] = (int)__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  *piVar5 = iVar7 + 0x3018;
  local_50[extraout_w15 * -4 + 1] = (int)FUN_100a0490;
  while( true ) {
    *(undefined8 *)(&stack0xffffffe0 + iVar2) = 0x1000000040;
    uVar10 = 1;
    if (uVar11 - 2 < 3) {
      uVar10 = 2;
    }
    *(undefined4 *)(&stack0xffffffd0 + iVar2) = 0x1000;
    *(undefined4 *)(&stack0xffffffd4 + iVar2) = uVar10;
    uVar10 = 0;
    if (uVar11 - 2 < 3) {
      uVar10 = 0x10000;
    }
    *(undefined4 *)(&stack0xffffffd8 + iVar2) = 8;
    *(undefined4 *)(&stack0xffffffdc + iVar2) = uVar10;
    FUN_1003e058(&stack0x00000000 + iVar2,uVar11);
    *(undefined1 **)(&stack0xffffffc0 + iVar2) = &stack0x00000000 + iVar2;
    *(undefined8 *)(&stack0xffffffc4 + iVar2) = 0;
    puVar1 = (undefined4 *)(iVar7 + uVar11 * 4 + 0x301c);
    (*pcVar6)();
    iVar8 = (*extraout_w11)(uVar9,&stack0xffffffd0 + iVar2,&stack0xffffffc0 + iVar2,puVar1);
    if (iVar8 < 0) break;
    *(undefined8 *)(&stack0xffffffe8 + iVar2) = 0x100000000;
    *(undefined8 *)(&stack0xfffffff0 + iVar2) = 0x10000000000;
    *(undefined8 *)(&stack0xfffffff8 + iVar2) = 0;
    (*(code *)local_50[extraout_w15 * -4 + 2])();
    iVar8 = (*extraout_w11_00)(uVar9,*puVar1,&stack0xffffffe8 + iVar2);
    if (iVar8 < 0) break;
    uVar11 = uVar11 + 1;
    if (0x10 < uVar11) {
      return 1;
    }
  }
  piVar4 = (int *)*piVar5;
  *piVar5 = 0;
  uVar11 = 0;
  do {
    iVar2 = iVar7 + uVar11 * 4;
    piVar3 = (int *)(iVar2 + 0x3060);
    iVar8 = *piVar3;
    if (iVar8 != 0) {
      FUN_10077560(*(undefined4 *)(*piVar4 + 0x3680),*(undefined4 *)(*piVar4 + 0x3684),iVar8);
      *piVar3 = 0;
    }
    piVar3 = (int *)(iVar2 + 0x301c);
    if (*piVar3 != 0) {
      uVar9 = (*pcVar6)();
      (*extraout_w11_01)(uVar9);
      *piVar3 = 0;
    }
    uVar11 = uVar11 + 1;
  } while (uVar11 < 0x11);
  return *piVar5;
}

