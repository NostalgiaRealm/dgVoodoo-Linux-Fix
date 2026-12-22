/*
 * FUN_1001c1d1 at 1001c1d1
 * undefined2 __stdcall FUN_1001c1d1(int param_1, byte param_2, char param_3, byte param_4)
 * Address ranges: 1001c1d1-1001c215
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined2 FUN_1001c1d1(int param_1,byte param_2,char param_3,byte param_4)

{
  undefined *puVar1;
  
  puVar1 = &DAT_10054958;
  if (param_3 == '\0') {
    puVar1 = &DAT_10054934;
  }
  return *(undefined2 *)
          (puVar1 + (-(uint)(*(char *)(param_1 + 0x7d) != '\0') & 2 |
                     (uint)(*(char *)(param_1 + 0x48) != '\0') | (uint)param_2 << 2 |
                    (uint)param_4 << 3) * 2);
}

