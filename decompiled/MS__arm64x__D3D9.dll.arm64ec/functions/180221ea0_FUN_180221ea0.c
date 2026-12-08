/*
 * FUN_180221ea0 at 180221ea0
 * undefined FUN_180221ea0(void)
 * Address ranges: 180221ea0-180221ea7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_180221ea0(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  uint uVar5;
  ulonglong uVar6;
  
  if (*(char *)((longlong)param_1 + 0x243) != '\0') goto LAB_180222124;
  param_1[0x8c] = param_2 << 10;
  param_1[0x8d] = 0;
  *(undefined1 *)((longlong)param_1 + 0x241) = 1;
  *(undefined1 *)((longlong)param_1 + 0x242) = 0;
  param_1[0x93] = 0;
  *(undefined8 *)(param_1 + 0x91) = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 0x90) = 1;
  uVar2 = thunk_FUN_180223c6c(s_lbKernelBase_dll_1802290fe + 2);
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  uVar2 = thunk_FUN_180223c6c(s_Kernel32_dll_180229110);
  *(undefined8 *)(param_1 + 0x22) = uVar2;
  if (*(longlong *)(param_1 + 0x20) != 0) {
    uVar2 = thunk_FUN_180223c08(*(longlong *)(param_1 + 0x20),s_WakeByAddressAll_180229120);
    *(undefined8 *)(param_1 + 0x24) = uVar2;
    lVar3 = thunk_FUN_180223c08(*(undefined8 *)(param_1 + 0x20),s_WaitOnAddress_180229138);
    *(longlong *)(param_1 + 0x26) = lVar3;
    if ((*(longlong *)(param_1 + 0x24) != 0) && (lVar3 != 0)) {
      uVar6 = 0;
      do {
        lVar3 = FUN_180222c88(param_1[0x8c] + 0x10);
        *(longlong *)(param_1 + uVar6 * 10 + 0x38) = lVar3;
        if (lVar3 == 0) {
LAB_180221fc8:
          *(undefined8 *)(param_1 + uVar6 * 10 + 0x34) = 0;
          *(undefined8 *)(param_1 + uVar6 * 10 + 0x32) = 0;
          *(undefined8 *)(param_1 + uVar6 * 10 + 0x38) = 0;
          *(undefined8 *)(param_1 + uVar6 * 10 + 0x36) = 0;
          *(undefined8 *)(param_1 + uVar6 * 10 + 0x3a) = 0;
          break;
        }
        puVar4 = (undefined8 *)(lVar3 + 0xfU & 0xfffffffffffffff0);
        *(undefined8 **)(param_1 + uVar6 * 10 + 0x36) = puVar4;
        puVar4[1] = 0;
        *puVar4 = 0;
        puVar4[2] = 0;
        *(undefined8 *)(param_1 + uVar6 * 10 + 0x32) = *(undefined8 *)(param_1 + uVar6 * 10 + 0x36);
        *(undefined8 *)(param_1 + uVar6 * 10 + 0x34) = *(undefined8 *)(param_1 + uVar6 * 10 + 0x36);
        lVar3 = thunk_FUN_180223b68(0,1,1,0);
        *(longlong *)(param_1 + uVar6 * 10 + 0x3a) = lVar3;
        if (lVar3 == 0) {
          FUN_180222cb8(*(undefined8 *)(param_1 + uVar6 * 10 + 0x36));
          goto LAB_180221fc8;
        }
        uVar1 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar1;
      } while (uVar1 < 8);
      uVar5 = (uint)uVar6;
      uVar1 = uVar5;
      if (uVar5 != 8) goto joined_r0x000180222090;
      lVar3 = FUN_180222c88(param_1[0x8c] + 0x10);
      *(longlong *)(param_1 + 0x88) = lVar3;
      if (lVar3 == 0) {
LAB_180222098:
        do {
          uVar1 = (int)uVar6 - 1;
          uVar6 = (ulonglong)uVar1;
          thunk_FUN_180223b04(*(undefined8 *)(param_1 + uVar6 * 10 + 0x3a));
          FUN_180222cb8(*(undefined8 *)(param_1 + uVar6 * 10 + 0x38));
          *(undefined8 *)(param_1 + uVar6 * 10 + 0x34) = 0;
          *(undefined8 *)(param_1 + uVar6 * 10 + 0x32) = 0;
          *(undefined8 *)(param_1 + uVar6 * 10 + 0x38) = 0;
          *(undefined8 *)(param_1 + uVar6 * 10 + 0x36) = 0;
          *(undefined8 *)(param_1 + uVar6 * 10 + 0x3a) = 0;
          uVar5 = 0;
joined_r0x000180222090:
        } while (uVar1 != 0);
        thunk_FUN_18022399c(*(undefined8 *)(param_1 + 0x20));
        *(undefined8 *)(param_1 + 0x24) = 0;
        *(undefined8 *)(param_1 + 0x26) = 0;
        thunk_FUN_18022399c(*(undefined8 *)(param_1 + 0x22));
        *(undefined8 *)(param_1 + 0x28) = 0;
        *(undefined8 *)(param_1 + 0x20) = 0;
        *(undefined8 *)(param_1 + 0x22) = 0;
      }
      else {
        puVar4 = (undefined8 *)(lVar3 + 0xfU & 0xfffffffffffffff0);
        *(undefined8 **)(param_1 + 0x86) = puVar4;
        puVar4[1] = 0;
        *puVar4 = 0;
        puVar4[2] = 0;
        lVar3 = thunk_FUN_180223ca8(0,0,0,0);
        *(longlong *)(param_1 + 0x30) = lVar3;
        if (lVar3 == 0) {
LAB_180222074:
          FUN_180222cb8(*(undefined8 *)(param_1 + 0x88));
          *(undefined8 *)(param_1 + 0x84) = 0;
          *(undefined8 *)(param_1 + 0x82) = 0;
          *(undefined8 *)(param_1 + 0x88) = 0;
          *(undefined8 *)(param_1 + 0x86) = 0;
          *(undefined8 *)(param_1 + 0x8a) = 0;
          goto LAB_180222098;
        }
        lVar3 = thunk_FUN_180223c94(0);
        uVar1 = param_3 << 10;
        if ((ulonglong)uVar1 <= *(ulonglong *)(lVar3 + *(int *)(lVar3 + 0x3c) + 0x60)) {
          uVar1 = 0;
        }
        lVar3 = thunk_FUN_180223b7c(0,uVar1,FUN_180222690,param_1,0,0);
        *(longlong *)(param_1 + 0x2e) = lVar3;
        if (lVar3 == 0) {
          thunk_FUN_180223b04(*(undefined8 *)(param_1 + 0x30));
          goto LAB_180222074;
        }
      }
      *(bool *)((longlong)param_1 + 0x243) = uVar5 == 8;
    }
  }
  if (*(longlong *)(param_1 + 0x22) != 0) {
    uVar2 = thunk_FUN_180223c08(*(longlong *)(param_1 + 0x22),s_GetSystemCpuSetInformation_180229148
                               );
    *(undefined8 *)(param_1 + 0x28) = uVar2;
    FUN_180221cd0(param_1);
  }
LAB_180222124:
  return *(undefined1 *)((longlong)param_1 + 0x243);
}

