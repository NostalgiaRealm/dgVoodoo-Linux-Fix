/*
 * FUN_100c00e5 at 100c00e5
 * int * __fastcall FUN_100c00e5(int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 100c00e5-100c014b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __fastcall FUN_100c00e5(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_100d0a95(0x28);
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_1;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[7] = 0;
    piVar1[8] = param_3;
    piVar1[1] = param_2;
    piVar1[6] = 1;
    piVar1[9] = param_4;
    uVar2 = FUN_100c0036(piVar1);
    if ((char)uVar2 != '\0') {
      return piVar1;
    }
    FUN_100c000b((int)piVar1);
    FUN_100d0aac(piVar1);
  }
  return (int *)0x0;
}

