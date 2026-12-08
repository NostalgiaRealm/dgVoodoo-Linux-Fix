/*
 * FUN_180207db0 at 180207db0
 * undefined FUN_180207db0(void)
 * Address ranges: 180207db0-180207e43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180207db0(longlong param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  ulonglong uVar1;
  
  if ((*(longlong *)(param_1 + 0xb10) != 0) && (param_2 != 0)) {
    uVar1 = FUN_18020e348(*(undefined8 *)(param_1 + 0xb18));
    if ((*(int *)(*(longlong *)(param_1 + 0xb10) + 0x30) != 3) &&
       (uVar1 = FUN_18020da98(uVar1,param_5,param_4,uVar1 & 0xffffffff), (uVar1 & 1) != 0)) {
      FUN_180206f68(param_1,param_2,param_3);
    }
  }
  return;
}

