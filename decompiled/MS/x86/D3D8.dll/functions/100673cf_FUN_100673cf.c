/*
 * FUN_100673cf at 100673cf
 * undefined4 __fastcall FUN_100673cf(int * param_1)
 * Address ranges: 100673cf-10067458
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_100673cf(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  piVar1 = FUN_10098c09((void *)(param_1[0x73c8] + 0x520),(int *)param_1[0xd],0x40000,0,1);
  param_1[0x73ca] = (int)piVar1;
  uVar3 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_100776c4(param_1);
    if ((char)uVar2 != '\0') {
      FUN_1009970b(*(void **)(param_1[0x73c9] + 0x134c),(uint)param_1[0x73ca],0,1,0);
      uVar3 = FUN_100994d2((void *)(*(int *)(param_1[0x73c9] + 0x134c) + 4),'\0');
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    uVar3 = FUN_100ae36c((LPVOID)param_1[0x73ca]);
    param_1[0x73ca] = 0;
  }
  return uVar3 & 0xffffff00;
}

