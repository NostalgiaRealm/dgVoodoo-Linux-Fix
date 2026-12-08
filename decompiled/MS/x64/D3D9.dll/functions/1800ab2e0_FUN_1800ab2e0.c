/*
 * FUN_1800ab2e0 at 1800ab2e0
 * undefined __fastcall FUN_1800ab2e0(longlong param_1, ulonglong param_2, longlong param_3)
 * Address ranges: 1800ab2e0-1800ab348
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ab2e0(longlong param_1,ulonglong param_2,longlong param_3)

{
  longlong lVar1;
  
  lVar1 = (param_2 & 0xffffffff) * 0xc18;
  FUN_1800fc5a0((undefined8 *)(param_1 + 0x100c0 + lVar1),(undefined8 *)(param_1 + 0x1c240),0xc00);
  if (param_3 != 0) {
    FUN_1800e13fc(*(longlong *)(param_1 + 0x20),param_3,param_1 + 0x100c0 + lVar1,
                  (undefined8 *)(param_1 + 0x18));
  }
  return;
}

