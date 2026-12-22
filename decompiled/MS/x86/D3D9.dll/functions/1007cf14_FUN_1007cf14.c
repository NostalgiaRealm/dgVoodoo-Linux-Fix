/*
 * FUN_1007cf14 at 1007cf14
 * undefined4 __fastcall FUN_1007cf14(int * param_1)
 * Address ranges: 1007cf14-1007cf9d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1007cf14(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  piVar1 = FUN_100bb055((void *)(param_1[0x73c8] + 0x520),(int *)param_1[0xd],0x40000,0,1);
  param_1[0x73ca] = (int)piVar1;
  uVar3 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_1008d625(param_1);
    if ((char)uVar2 != '\0') {
      FUN_100bbb53(*(void **)(param_1[0x73c9] + 0x134c),(uint)param_1[0x73ca],0,1,0);
      uVar3 = FUN_100bb91a((void *)(*(int *)(param_1[0x73c9] + 0x134c) + 4),'\0');
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    uVar3 = FUN_100d0aac((LPVOID)param_1[0x73ca]);
    param_1[0x73ca] = 0;
  }
  return uVar3 & 0xffffff00;
}

