/*
 * FUN_180184810 at 180184810
 * undefined FUN_180184810(void)
 * Address ranges: 180184810-180184873
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180184810(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  if ((*(uint *)(param_3 + 0x28) & 1) != 0) {
    FUN_180213488(*(undefined4 *)(param_3 + 0x20),param_2,0,0,0xc20,*(uint *)(param_3 + 0x24) & 1);
  }
  if ((*(uint *)(param_3 + 0x28) >> 2 & 1) != 0) {
    FUN_180213488(*(undefined4 *)(param_3 + 0x20),param_2,2,0,0x8000,
                  *(uint *)(param_3 + 0x24) >> 2 & 1);
  }
  return;
}

