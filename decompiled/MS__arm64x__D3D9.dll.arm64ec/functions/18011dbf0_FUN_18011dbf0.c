/*
 * FUN_18011dbf0 at 18011dbf0
 * undefined FUN_18011dbf0(void)
 * Address ranges: 18011dbf0-18011dc5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18011dbf0(longlong param_1,int param_2)

{
  int iVar1;
  ulonglong uVar2;
  code *extraout_x11;
  
  uVar2 = 0;
  if (*(uint *)(param_1 + 0x360) != 0) {
    do {
      iVar1 = (int)uVar2;
      if (*(int *)(*(longlong *)(param_1 + 0x358) + uVar2 * 4) == param_2) {
        if (iVar1 == -1 || 7 < iVar1) {
          return;
        }
        (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
        (*extraout_x11)();
        return;
      }
      uVar2 = (ulonglong)(iVar1 + 1U);
    } while (iVar1 + 1U < *(uint *)(param_1 + 0x360));
  }
  return;
}

