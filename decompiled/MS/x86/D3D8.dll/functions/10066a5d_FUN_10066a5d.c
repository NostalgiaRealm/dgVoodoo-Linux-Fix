/*
 * FUN_10066a5d at 10066a5d
 * undefined4 __fastcall FUN_10066a5d(int * param_1)
 * Address ranges: 10066a5d-10066ae6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10066a5d(int *param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = FUN_1009808f((void *)(param_1[0x73c0] + 0x520),(int *)param_1[5],0x40000,0,1);
  param_1[0x73c2] = (int)piVar1;
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_100772b2(param_1);
    if ((char)uVar2 != '\0') {
      FUN_10098bb3(*(void **)(param_1[0x73c1] + 0x134c),(uint)param_1[0x73c2],0,1,0);
      uVar2 = FUN_10098975((void *)(*(int *)(param_1[0x73c1] + 0x134c) + 4),'\0');
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
    uVar2 = FUN_100ad7ec((LPVOID)param_1[0x73c2]);
    param_1[0x73c2] = 0;
  }
  return uVar2 & 0xffffff00;
}

