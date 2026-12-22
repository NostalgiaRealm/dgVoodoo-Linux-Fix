/*
 * FUN_100161be at 100161be
 * undefined4 __fastcall FUN_100161be(int param_1)
 * Address ranges: 100161be-100161e9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_100161be(int param_1)

{
  switch(*(undefined4 *)(param_1 + 200)) {
  case 6:
  case 7:
  case 8:
    return 2;
  case 9:
  case 10:
  case 0xb:
    return 4;
  case 0xc:
  case 0xd:
  case 0xe:
    return 8;
  default:
    return 1;
  }
}

