/*
 * FUN_1001be38 at 1001be38
 * undefined2 __stdcall FUN_1001be38(int param_1, byte param_2, char param_3, byte param_4)
 * Address ranges: 1001be38-1001be7c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined2 FUN_1001be38(int param_1,byte param_2,char param_3,byte param_4)

{
  undefined *puVar1;
  
  puVar1 = &DAT_10053958;
  if (param_3 == '\0') {
    puVar1 = &DAT_10053934;
  }
  return *(undefined2 *)
          (puVar1 + (-(uint)(*(char *)(param_1 + 0x7d) != '\0') & 2 |
                     (uint)(*(char *)(param_1 + 0x48) != '\0') | (uint)param_2 << 2 |
                    (uint)param_4 << 3) * 2);
}

