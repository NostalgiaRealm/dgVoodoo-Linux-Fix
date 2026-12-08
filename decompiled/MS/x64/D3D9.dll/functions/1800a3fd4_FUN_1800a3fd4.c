/*
 * FUN_1800a3fd4 at 1800a3fd4
 * undefined __fastcall FUN_1800a3fd4(longlong param_1)
 * Address ranges: 1800a3fd4-1800a403d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a3fd4(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 0x40) != 0) {
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x38) + 0x1cf10);
    lVar2 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x38) + 0x28) * 0x1b00;
    FUN_1800a3c78(param_1,*(longlong *)(lVar2 + 0x2270 + lVar1),*(uint *)(param_1 + 0x48));
    FUN_1800f5f08((longlong *)(lVar1 + 0x21f8 + lVar2),*(undefined8 *)(param_1 + 0x40));
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  return;
}

