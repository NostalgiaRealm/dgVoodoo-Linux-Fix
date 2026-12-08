/*
 * FUN_10055f25 at 10055f25
 * undefined __stdcall FUN_10055f25(int * param_1, int param_2)
 * Address ranges: 10055f25-10055f9c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10055f25(int *param_1,int param_2)

{
  uint uVar1;
  uint local_c;
  uint local_8;
  
  uVar1 = 1;
  FUN_100a1e27(param_1);
  do {
    FUN_100a1e04(param_1);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0xd);
  local_8 = local_8 & 0xffffff00;
  local_c = local_c & 0xffffff00;
  FUN_10055ad0(param_2,(undefined1 *)&local_8,(undefined1 *)&local_c);
  if ((char)local_8 != '\0') {
    FUN_100a1e27(param_1);
  }
  if ((char)local_c != '\0') {
    FUN_100a1e27(param_1);
  }
  return;
}

