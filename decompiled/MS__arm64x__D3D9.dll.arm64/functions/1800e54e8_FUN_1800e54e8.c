/*
 * FUN_1800e54e8 at 1800e54e8
 * undefined FUN_1800e54e8(void)
 * Address ranges: 1800e54e8-1800e5543
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e54e8(longlong param_1,ulonglong param_2,longlong param_3)

{
  longlong lVar1;
  
  lVar1 = param_1 + (param_2 & 0xffffffff) * 8;
  if (param_3 != *(longlong *)(lVar1 + 0x68)) {
    FUN_1800e3e90();
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0x140))
              (*(longlong **)(param_1 + 0x688),param_2 & 0xffffffff,param_3);
    *(longlong *)(lVar1 + 0x68) = param_3;
  }
  return;
}

