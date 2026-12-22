/*
 * FUN_1009dc9d at 1009dc9d
 * int * __fastcall FUN_1009dc9d(int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 1009dc9d-1009dd03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __fastcall FUN_1009dc9d(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_100ae355(0x28);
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
    uVar2 = FUN_1009dbee(piVar1);
    if ((char)uVar2 != '\0') {
      return piVar1;
    }
    FUN_1009dbc3((int)piVar1);
    FUN_100ae36c(piVar1);
  }
  return (int *)0x0;
}

