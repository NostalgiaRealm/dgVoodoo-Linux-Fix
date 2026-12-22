/*
 * FUN_18021b290 at 18021b290
 * undefined FUN_18021b290(void)
 * Address ranges: 18021b290-18021b297
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_18021b290(undefined4 *param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  uint uVar5;
  ulonglong uVar6;
  
  if (*(char *)((longlong)param_1 + 0x243) != '\0') goto LAB_18021b530;
  param_1[0x8c] = param_2 << 10;
  param_1[0x8d] = 0;
  *(undefined1 *)((longlong)param_1 + 0x241) = 1;
  *(undefined1 *)((longlong)param_1 + 0x242) = 0;
  param_1[0x93] = 0;
  *(undefined8 *)(param_1 + 0x91) = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 0x90) = 1;
  uVar1 = thunk_FUN_18021cfe0(s_lbKernelBase_dll_1802220fe + 2);
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  uVar1 = thunk_FUN_18021cfe0(s_Kernel32_dll_180222110);
  *(undefined8 *)(param_1 + 0x22) = uVar1;
  if (*(longlong *)(param_1 + 0x20) != 0) {
    uVar1 = thunk_FUN_18021d008(*(longlong *)(param_1 + 0x20),s_WakeByAddressAll_180222120);
    *(undefined8 *)(param_1 + 0x24) = uVar1;
    lVar2 = thunk_FUN_18021d008(*(undefined8 *)(param_1 + 0x20),s_WaitOnAddress_180222138);
    *(longlong *)(param_1 + 0x26) = lVar2;
    if ((*(longlong *)(param_1 + 0x24) != 0) && (lVar2 != 0)) {
      uVar6 = 0;
      do {
        lVar2 = FUN_18021c090(param_1[0x8c] + 0x10);
        *(longlong *)(param_1 + uVar6 * 10 + 0x38) = lVar2;
        uVar5 = (uint)uVar6;
        if (lVar2 == 0) {
LAB_18021b484:
          *(undefined8 *)(param_1 + uVar6 * 10 + 0x34) = 0;
          *(undefined8 *)(param_1 + uVar6 * 10 + 0x32) = 0;
          *(undefined8 *)(param_1 + uVar6 * 10 + 0x38) = 0;
          *(undefined8 *)(param_1 + uVar6 * 10 + 0x36) = 0;
          *(undefined8 *)(param_1 + uVar6 * 10 + 0x3a) = 0;
          goto joined_r0x00018021b498;
        }
        puVar4 = (undefined8 *)(lVar2 + 0xfU & 0xfffffffffffffff0);
        *(undefined8 **)(param_1 + uVar6 * 10 + 0x36) = puVar4;
        puVar4[1] = 0;
        *puVar4 = 0;
        puVar4[2] = 0;
        *(undefined8 *)(param_1 + uVar6 * 10 + 0x32) = *(undefined8 *)(param_1 + uVar6 * 10 + 0x36);
        *(undefined8 *)(param_1 + uVar6 * 10 + 0x34) = *(undefined8 *)(param_1 + uVar6 * 10 + 0x36);
        lVar2 = thunk_FUN_18021cf68(0,1,1,0);
        *(longlong *)(param_1 + uVar6 * 10 + 0x3a) = lVar2;
        if (lVar2 == 0) {
          FUN_18021c0c0(*(undefined8 *)(param_1 + uVar6 * 10 + 0x36));
          goto LAB_18021b484;
        }
        uVar6 = (ulonglong)(uVar5 + 1);
      } while (uVar5 + 1 < 8);
      if (uVar5 == 7) {
        lVar2 = FUN_18021c090(param_1[0x8c] + 0x10);
        *(longlong *)(param_1 + 0x88) = lVar2;
        if (lVar2 == 0) goto LAB_18021b4a4;
        puVar4 = (undefined8 *)(lVar2 + 0xfU & 0xfffffffffffffff0);
        *(undefined8 **)(param_1 + 0x86) = puVar4;
        puVar4[1] = 0;
        *puVar4 = 0;
        puVar4[2] = 0;
        lVar2 = thunk_FUN_18021d0a8(0,0,0,0);
        *(longlong *)(param_1 + 0x30) = lVar2;
        if (lVar2 == 0) {
LAB_18021b460:
          FUN_18021c0c0(*(undefined8 *)(param_1 + 0x88));
          *(undefined8 *)(param_1 + 0x84) = 0;
          *(undefined8 *)(param_1 + 0x82) = 0;
          *(undefined8 *)(param_1 + 0x88) = 0;
          *(undefined8 *)(param_1 + 0x86) = 0;
          *(undefined8 *)(param_1 + 0x8a) = 0;
          goto LAB_18021b4a4;
        }
        lVar2 = thunk_FUN_18021d094(0);
        uVar5 = param_3 << 10;
        if ((ulonglong)uVar5 <= *(ulonglong *)(lVar2 + *(int *)(lVar2 + 0x3c) + 0x60)) {
          uVar5 = 0;
        }
        lVar2 = thunk_FUN_18021cf7c(0,uVar5,FUN_18021baa0,param_1,0,0);
        *(longlong *)(param_1 + 0x2e) = lVar2;
        if (lVar2 == 0) {
          thunk_FUN_18021cf04(*(undefined8 *)(param_1 + 0x30));
          goto LAB_18021b460;
        }
        uVar3 = 1;
      }
      else {
LAB_18021b4a4:
        do {
          uVar5 = (int)uVar6 - 1;
          uVar6 = (ulonglong)uVar5;
          thunk_FUN_18021cf04(*(undefined8 *)(param_1 + uVar6 * 10 + 0x3a));
          FUN_18021c0c0(*(undefined8 *)(param_1 + uVar6 * 10 + 0x38));
          puVar4 = (undefined8 *)(param_1 + uVar6 * 10 + 0x32);
          puVar4[1] = 0;
          *puVar4 = 0;
          puVar4[3] = 0;
          puVar4[2] = 0;
          puVar4[4] = 0;
joined_r0x00018021b498:
        } while (uVar5 != 0);
        thunk_FUN_18021cd9c(*(undefined8 *)(param_1 + 0x20));
        *(undefined8 *)(param_1 + 0x24) = 0;
        *(undefined8 *)(param_1 + 0x26) = 0;
        thunk_FUN_18021cd9c(*(undefined8 *)(param_1 + 0x22));
        *(undefined8 *)(param_1 + 0x28) = 0;
        uVar3 = 0;
        *(undefined8 *)(param_1 + 0x20) = 0;
        *(undefined8 *)(param_1 + 0x22) = 0;
      }
      *(undefined1 *)((longlong)param_1 + 0x243) = uVar3;
    }
  }
  if (*(longlong *)(param_1 + 0x22) != 0) {
    uVar1 = thunk_FUN_18021d008(*(longlong *)(param_1 + 0x22),s_GetSystemCpuSetInformation_180222148
                               );
    *(undefined8 *)(param_1 + 0x28) = uVar1;
    FUN_18021b0c0(param_1);
  }
LAB_18021b530:
  return *(undefined1 *)((longlong)param_1 + 0x243);
}

