/*
 * FUN_10030722 at 10030722
 * undefined __fastcall FUN_10030722(undefined4 * param_1)
 * Address ranges: 10030722-10030761
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10030722(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_1[2] != 0) {
    if (param_1[2] == 0) {
      puVar1 = (undefined4 *)&DAT_00000004;
      goto LAB_10030743;
    }
    do {
      puVar1 = (undefined4 *)((uVar2 << 4 | 0xc) + param_1[1]);
LAB_10030743:
      FUN_100ad7ec((LPVOID)*puVar1);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[2]);
  }
  FUN_100389c0(param_1);
  return;
}

