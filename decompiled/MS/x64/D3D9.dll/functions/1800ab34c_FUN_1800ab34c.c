/*
 * FUN_1800ab34c at 1800ab34c
 * undefined __fastcall FUN_1800ab34c(longlong param_1, longlong * param_2)
 * Address ranges: 1800ab34c-1800ab3a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ab34c(longlong param_1,longlong *param_2)

{
  FUN_1800e0d9c(*(LPCRITICAL_SECTION *)(param_1 + 0x20),(undefined8 *)*param_2,
                3 - (uint)((int)param_2[3] != 1),(int)param_2[4]);
  FUN_1800e13fc(*(longlong *)(param_1 + 0x20),*param_2,
                param_1 + 0x100c0 + (ulonglong)*(uint *)((longlong)param_2 + 0x1c) * 0xc18,
                (undefined8 *)(param_1 + 0x18));
  return;
}

