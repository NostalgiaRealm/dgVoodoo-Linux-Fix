/*
 * FUN_1800e8de8 at 1800e8de8
 * undefined FUN_1800e8de8(void)
 * Address ranges: 1800e8de8-1800e8e7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e8de8(longlong param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  ulonglong uVar1;
  
  if ((*(longlong *)(param_1 + 0xb10) != 0) && (param_2 != 0)) {
    uVar1 = FUN_1800f1da8(*(undefined8 *)(param_1 + 0xb18));
    if ((*(int *)(*(longlong *)(param_1 + 0xb10) + 0x30) != 3) &&
       (uVar1 = func_0x00018020da98(uVar1,param_5,param_4,uVar1 & 0xffffffff), (uVar1 & 1) != 0)) {
      FUN_1800e81b0(param_1,param_2,param_3);
    }
  }
  return;
}

