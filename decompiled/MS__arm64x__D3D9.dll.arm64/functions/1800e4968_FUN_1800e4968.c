/*
 * FUN_1800e4968 at 1800e4968
 * undefined FUN_1800e4968(void)
 * Address ranges: 1800e4968-1800e49fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e4968(longlong param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  ulonglong uVar1;
  
  if ((*(longlong *)(param_1 + 0xb10) != 0) && (param_2 != 0)) {
    uVar1 = FUN_1800ed3e0(*(undefined8 *)(param_1 + 0xb18));
    if ((*(int *)(*(longlong *)(param_1 + 0xb10) + 0x30) != 3) &&
       (uVar1 = func_0x000180205f30(uVar1,param_5,param_4,uVar1 & 0xffffffff), (uVar1 & 1) != 0)) {
      FUN_1800e3d38(param_1,param_2,param_3);
    }
  }
  return;
}

