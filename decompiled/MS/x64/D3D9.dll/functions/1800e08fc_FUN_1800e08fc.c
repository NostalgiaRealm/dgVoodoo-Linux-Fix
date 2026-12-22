/*
 * FUN_1800e08fc at 1800e08fc
 * undefined __fastcall FUN_1800e08fc(longlong param_1)
 * Address ranges: 1800e08fc-1800e098d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e08fc(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar1 = *(uint *)(param_1 + 0xb54);
  *(undefined4 *)(param_1 + 0xb54) = 0;
  for (uVar2 = 0; (uint)uVar2 < uVar1; uVar2 = (ulonglong)((uint)uVar2 + 1)) {
    FUN_1800e840c(*(longlong **)(param_1 + 0xb18),*(ulonglong *)(param_1 + 0x810 + uVar2 * 8),'\x01'
                 );
    (**(code **)(**(longlong **)(param_1 + 0x810 + uVar2 * 8) + 0x10))();
  }
  uVar1 = *(uint *)(param_1 + 0xb58);
  *(undefined4 *)(param_1 + 0xb58) = 0;
  for (uVar2 = 0; (uint)uVar2 < uVar1; uVar2 = (ulonglong)((uint)uVar2 + 1)) {
    FUN_1800e8274(*(longlong *)(param_1 + 0xb18),*(ulonglong *)(param_1 + 0x910 + uVar2 * 0x10),
                  *(undefined **)(param_1 + 0x918 + uVar2 * 0x10),'\x01');
  }
  return;
}

