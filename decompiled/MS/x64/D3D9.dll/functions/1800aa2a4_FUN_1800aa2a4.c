/*
 * FUN_1800aa2a4 at 1800aa2a4
 * undefined __fastcall FUN_1800aa2a4(longlong param_1, longlong * param_2)
 * Address ranges: 1800aa2a4-1800aa2ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800aa2a4(longlong param_1,longlong *param_2)

{
  FUN_1800deb7c(*(LPCRITICAL_SECTION *)(param_1 + 0x60),(undefined8 *)*param_2,
                3 - (uint)((int)param_2[3] != 1),(int)param_2[4]);
  FUN_1800df214(*(longlong *)(param_1 + 0x60),*param_2,
                param_1 + 0x10108 + (ulonglong)*(uint *)((longlong)param_2 + 0x1c) * 0xc18,
                (undefined8 *)(param_1 + 0x18));
  return;
}

