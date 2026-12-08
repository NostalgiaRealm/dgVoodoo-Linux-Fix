/*
 * FUN_10052549 at 10052549
 * undefined __stdcall FUN_10052549(int * param_1, int param_2)
 * Address ranges: 10052549-100527cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10052549(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)(param_2 + 0x18);
  if (*(char *)(param_2 + 0x49e) != '\0') {
    FUN_100527d0(param_1,param_2);
    FUN_100527d0(param_1,param_2);
    FUN_100527d0(param_1,param_2);
    uVar2 = FUN_100a0839((int)piVar1,3,'\x01');
    FUN_100a15d8((int *)(param_2 + 0x18),param_1,0);
    FUN_100a15d8((int *)(param_2 + 0x18),param_1,0);
    FUN_100a15d8((int *)(param_2 + 0x18),param_1,0);
    FUN_100a15d8((int *)(param_2 + 0x18),param_1,0);
    FUN_100a15d8((int *)(param_2 + 0x18),param_1,0);
    FUN_100a15d8((int *)(param_2 + 0x18),param_1,0);
    FUN_100a15d8((int *)(param_2 + 0x18),param_1,0);
    FUN_100a15d8((int *)(param_2 + 0x18),param_1,0x38);
    FUN_100a15d8(piVar1,param_1,0x32);
    FUN_100a08d7((int)piVar1,uVar2);
  }
  return;
}

