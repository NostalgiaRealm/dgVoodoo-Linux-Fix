/*
 * FUN_18021b298 at 18021b298
 * undefined FUN_18021b298(void)
 * Address ranges: 18021b298-18021b537
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_18021b298(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 uVar4;
  undefined8 *puVar5;
  int iVar6;
  ulonglong uVar7;
  
  param_1[0x8c] = param_2 << 10;
  param_1[0x8d] = 0;
  *(undefined1 *)((longlong)param_1 + 0x241) = 1;
  *(undefined1 *)((longlong)param_1 + 0x242) = 0;
  param_1[0x93] = 0;
  *(undefined8 *)(param_1 + 0x91) = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 0x90) = 1;
  uVar2 = thunk_FUN_18021cfe0(s_lbKernelBase_dll_1802220fe + 2);
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  uVar2 = thunk_FUN_18021cfe0(s_Kernel32_dll_180222110);
  *(undefined8 *)(param_1 + 0x22) = uVar2;
  if (*(longlong *)(param_1 + 0x20) == 0) goto LAB_18021b4f8;
  uVar2 = thunk_FUN_18021d008(*(longlong *)(param_1 + 0x20),s_WakeByAddressAll_180222120);
  *(undefined8 *)(param_1 + 0x24) = uVar2;
  lVar3 = thunk_FUN_18021d008(*(undefined8 *)(param_1 + 0x20),s_WaitOnAddress_180222138);
  *(longlong *)(param_1 + 0x26) = lVar3;
  if ((*(longlong *)(param_1 + 0x24) == 0) || (lVar3 == 0)) goto LAB_18021b4f8;
  uVar7 = 0;
  do {
    lVar3 = FUN_18021c090(param_1[0x8c] + 0x10);
    *(longlong *)(param_1 + uVar7 * 10 + 0x38) = lVar3;
    iVar6 = (int)uVar7;
    if (lVar3 == 0) {
LAB_18021b484:
      *(undefined8 *)(param_1 + uVar7 * 10 + 0x34) = 0;
      *(undefined8 *)(param_1 + uVar7 * 10 + 0x32) = 0;
      *(undefined8 *)(param_1 + uVar7 * 10 + 0x38) = 0;
      *(undefined8 *)(param_1 + uVar7 * 10 + 0x36) = 0;
      *(undefined8 *)(param_1 + uVar7 * 10 + 0x3a) = 0;
      if (iVar6 == 0) goto LAB_18021b4d4;
      goto LAB_18021b4a4;
    }
    puVar5 = (undefined8 *)(lVar3 + 0xfU & 0xfffffffffffffff0);
    *(undefined8 **)(param_1 + uVar7 * 10 + 0x36) = puVar5;
    puVar5[1] = 0;
    *puVar5 = 0;
    puVar5[2] = 0;
    *(undefined8 *)(param_1 + uVar7 * 10 + 0x32) = *(undefined8 *)(param_1 + uVar7 * 10 + 0x36);
    *(undefined8 *)(param_1 + uVar7 * 10 + 0x34) = *(undefined8 *)(param_1 + uVar7 * 10 + 0x36);
    lVar3 = thunk_FUN_18021cf68(0,1,1,0);
    *(longlong *)(param_1 + uVar7 * 10 + 0x3a) = lVar3;
    if (lVar3 == 0) {
      FUN_18021c0c0(*(undefined8 *)(param_1 + uVar7 * 10 + 0x36));
      goto LAB_18021b484;
    }
    uVar7 = (ulonglong)(iVar6 + 1U);
  } while (iVar6 + 1U < 8);
  if (iVar6 == 7) {
    lVar3 = FUN_18021c090(param_1[0x8c] + 0x10);
    *(longlong *)(param_1 + 0x88) = lVar3;
    if (lVar3 == 0) goto LAB_18021b4a4;
    puVar5 = (undefined8 *)(lVar3 + 0xfU & 0xfffffffffffffff0);
    *(undefined8 **)(param_1 + 0x86) = puVar5;
    puVar5[1] = 0;
    *puVar5 = 0;
    puVar5[2] = 0;
    lVar3 = thunk_FUN_18021d0a8(0,0,0,0);
    *(longlong *)(param_1 + 0x30) = lVar3;
    if (lVar3 == 0) {
LAB_18021b460:
      FUN_18021c0c0(*(undefined8 *)(param_1 + 0x88));
      *(undefined8 *)(param_1 + 0x84) = 0;
      *(undefined8 *)(param_1 + 0x82) = 0;
      *(undefined8 *)(param_1 + 0x88) = 0;
      *(undefined8 *)(param_1 + 0x86) = 0;
      *(undefined8 *)(param_1 + 0x8a) = 0;
      goto LAB_18021b4a4;
    }
    lVar3 = thunk_FUN_18021d094(0);
    uVar1 = param_3 << 10;
    if ((ulonglong)uVar1 <= *(ulonglong *)(lVar3 + *(int *)(lVar3 + 0x3c) + 0x60)) {
      uVar1 = 0;
    }
    lVar3 = thunk_FUN_18021cf7c(0,uVar1,FUN_18021baa0,param_1,0,0);
    *(longlong *)(param_1 + 0x2e) = lVar3;
    if (lVar3 == 0) {
      thunk_FUN_18021cf04(*(undefined8 *)(param_1 + 0x30));
      goto LAB_18021b460;
    }
    uVar4 = 1;
  }
  else {
LAB_18021b4a4:
    do {
      uVar1 = (int)uVar7 - 1;
      uVar7 = (ulonglong)uVar1;
      thunk_FUN_18021cf04(*(undefined8 *)(param_1 + uVar7 * 10 + 0x3a));
      FUN_18021c0c0(*(undefined8 *)(param_1 + uVar7 * 10 + 0x38));
      puVar5 = (undefined8 *)(param_1 + uVar7 * 10 + 0x32);
      puVar5[1] = 0;
      *puVar5 = 0;
      puVar5[3] = 0;
      puVar5[2] = 0;
      puVar5[4] = 0;
    } while (uVar1 != 0);
LAB_18021b4d4:
    thunk_FUN_18021cd9c(*(undefined8 *)(param_1 + 0x20));
    *(undefined8 *)(param_1 + 0x24) = 0;
    *(undefined8 *)(param_1 + 0x26) = 0;
    thunk_FUN_18021cd9c(*(undefined8 *)(param_1 + 0x22));
    *(undefined8 *)(param_1 + 0x28) = 0;
    uVar4 = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x22) = 0;
  }
  *(undefined1 *)((longlong)param_1 + 0x243) = uVar4;
LAB_18021b4f8:
  if (*(longlong *)(param_1 + 0x22) != 0) {
    uVar2 = thunk_FUN_18021d008(*(longlong *)(param_1 + 0x22),s_GetSystemCpuSetInformation_180222148
                               );
    *(undefined8 *)(param_1 + 0x28) = uVar2;
    FUN_18021b0c0(param_1);
  }
  return *(undefined1 *)((longlong)param_1 + 0x243);
}

