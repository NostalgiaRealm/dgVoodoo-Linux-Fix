/*
 * FUN_1000fb20 at 1000fb20
 * undefined4 __fastcall FUN_1000fb20(int * param_1)
 * Address ranges: 1000fb20-1000fba9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1000fb20(int *param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = FUN_1004b7b0((void *)(param_1[0x33c0] + 0x520),(int *)param_1[5],0x40000,0,1);
  param_1[0x33c2] = (int)piVar1;
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_1002024a(param_1);
    if ((char)uVar2 != '\0') {
      FUN_10052d91(*(void **)(param_1[0x33c1] + 0x134c),(uint)param_1[0x33c2],0,1,0);
      uVar2 = FUN_10052b53((void *)(*(int *)(param_1[0x33c1] + 0x134c) + 4),'\0');
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
    uVar2 = FUN_10060ef1((LPVOID)param_1[0x33c2]);
    param_1[0x33c2] = 0;
  }
  return uVar2 & 0xffffff00;
}

