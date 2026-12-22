/*
 * FUN_1007327c at 1007327c
 * undefined __fastcall FUN_1007327c(int * param_1, int param_2)
 * Address ranges: 1007327c-10073349
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1007327c(int *param_1,int param_2)

{
  if ((*(uint *)(param_2 + 0x18) & 1 << (*(byte *)(param_2 + 0x61) & 0x1f)) != 0) {
    FUN_100a1ae3((uint *)(param_2 + 0xc),param_1);
  }
  if ((*(uint *)(param_2 + 0x18) & 1 << (*(byte *)(param_2 + 0x62) & 0x1f)) != 0) {
    FUN_100a1ae3((uint *)(param_2 + 0xc),param_1);
  }
  if ((*(uint *)(param_2 + 0x18) & 1 << (*(byte *)(param_2 + 0x5c) & 0x1f)) != 0) {
    FUN_100a1b33((uint *)(param_2 + 0xc),param_1);
  }
  if ((*(uint *)(param_2 + 0x18) & 1 << (*(byte *)(param_2 + 0x5d) & 0x1f)) != 0) {
    FUN_100a1b33((uint *)(param_2 + 0xc),param_1);
  }
  if ((*(uint *)(param_2 + 0x18) & 1 << (*(byte *)(param_2 + 0x5e) & 0x1f)) != 0) {
    FUN_100a1b33((uint *)(param_2 + 0xc),param_1);
  }
  if ((*(uint *)(param_2 + 0x18) & 1 << (*(byte *)(param_2 + 0x5f) & 0x1f)) != 0) {
    FUN_100a1b33((uint *)(param_2 + 0xc),param_1);
  }
  return;
}

