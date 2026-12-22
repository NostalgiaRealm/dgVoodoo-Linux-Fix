/*
 * FUN_18004611c at 18004611c
 * undefined __fastcall FUN_18004611c(longlong param_1)
 * Address ranges: 18004611c-1800461ad
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004611c(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar1 = *(uint *)(param_1 + 0xb54);
  *(undefined4 *)(param_1 + 0xb54) = 0;
  for (uVar2 = 0; (uint)uVar2 < uVar1; uVar2 = (ulonglong)((uint)uVar2 + 1)) {
    FUN_180041e20(*(longlong **)(param_1 + 0xb18),*(ulonglong *)(param_1 + 0x810 + uVar2 * 8),'\x01'
                 );
    (**(code **)(**(longlong **)(param_1 + 0x810 + uVar2 * 8) + 0x10))();
  }
  uVar1 = *(uint *)(param_1 + 0xb58);
  *(undefined4 *)(param_1 + 0xb58) = 0;
  for (uVar2 = 0; (uint)uVar2 < uVar1; uVar2 = (ulonglong)((uint)uVar2 + 1)) {
    FUN_180041c8c(*(longlong *)(param_1 + 0xb18),*(ulonglong *)(param_1 + 0x910 + uVar2 * 0x10),
                  *(undefined **)(param_1 + 0x918 + uVar2 * 0x10),'\x01');
  }
  return;
}

