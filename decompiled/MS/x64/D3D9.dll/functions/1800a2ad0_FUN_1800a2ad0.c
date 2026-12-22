/*
 * FUN_1800a2ad0 at 1800a2ad0
 * undefined __fastcall FUN_1800a2ad0(longlong param_1)
 * Address ranges: 1800a2ad0-1800a2b39
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a2ad0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 0x40) != 0) {
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x38) + 0x1cf60);
    lVar2 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x38) + 0x68) * 0x1b00;
    FUN_1800a2794(param_1,*(longlong *)(lVar2 + 0x2270 + lVar1),*(uint *)(param_1 + 0x48));
    FUN_1800f39d4((longlong *)(lVar1 + 0x21f8 + lVar2),*(undefined8 *)(param_1 + 0x40));
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  return;
}

