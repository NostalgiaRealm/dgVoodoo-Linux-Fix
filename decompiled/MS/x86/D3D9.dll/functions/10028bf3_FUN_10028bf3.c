/*
 * FUN_10028bf3 at 10028bf3
 * undefined __fastcall FUN_10028bf3(int param_1, int param_2, int param_3)
 * Address ranges: 10028bf3-10028c4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10028bf3(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = 0;
  do {
    iVar2 = 0;
    iVar3 = 4;
    do {
      *(float *)(param_3 + uVar1 * 4 + iVar2) =
           *(float *)(param_2 + 4 + iVar2) * *(float *)(param_1 + 0x10 + uVar1 * 4) +
           *(float *)(param_2 + iVar2) * *(float *)(param_1 + uVar1 * 4) +
           *(float *)(param_2 + 8 + iVar2) * *(float *)(param_1 + 0x20 + uVar1 * 4) +
           *(float *)(param_2 + 0xc + iVar2) * *(float *)(param_1 + 0x30 + uVar1 * 4);
      iVar2 = iVar2 + 0x10;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  return;
}

