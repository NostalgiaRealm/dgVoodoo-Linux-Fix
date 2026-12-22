/*
 * FUN_1801d8fb0 at 1801d8fb0
 * undefined FUN_1801d8fb0(void)
 * Address ranges: 1801d8fb0-1801d9077
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801d8fb0(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  code *extraout_x11;
  ulonglong uVar3;
  
  uVar3 = 0;
  do {
    iVar2 = FUN_18021ccb0(param_2,&DAT_180227f58 + uVar3 * 0x10,0x10);
    if (iVar2 == 0) {
      iVar2 = FUN_1801012e0(param_1 + 0x28);
      *param_3 = *(undefined8 *)(param_1 + 0x30);
      if (*(longlong *)(param_1 + 0x40) == 0) {
        if (iVar2 != 1) {
          return 0;
        }
        FUN_1801012e0(*(longlong *)(param_1 + 0x38) + 0x6844);
      }
      else {
        (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
        (*extraout_x11)();
      }
      return 0;
    }
    uVar1 = (int)uVar3 + 1;
    uVar3 = (ulonglong)uVar1;
  } while (uVar1 < 3);
  return 0x80004002;
}

