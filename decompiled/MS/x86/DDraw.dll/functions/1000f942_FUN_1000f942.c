/*
 * FUN_1000f942 at 1000f942
 * undefined4 __fastcall FUN_1000f942(int * param_1)
 * Address ranges: 1000f942-1000f9cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1000f942(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  piVar1 = FUN_1004b928((void *)(param_1[0x33c8] + 0x520),(int *)param_1[0xd],0x40000,0,1);
  param_1[0x33ca] = (int)piVar1;
  uVar3 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_1001fb5c(param_1);
    if ((char)uVar2 != '\0') {
      FUN_10052e40(*(void **)(param_1[0x33c9] + 0x134c),(uint)param_1[0x33ca],0,1,0);
      uVar3 = FUN_10052c07((void *)(*(int *)(param_1[0x33c9] + 0x134c) + 4),'\0');
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    uVar3 = FUN_10061061((LPVOID)param_1[0x33ca]);
    param_1[0x33ca] = 0;
  }
  return uVar3 & 0xffffff00;
}

