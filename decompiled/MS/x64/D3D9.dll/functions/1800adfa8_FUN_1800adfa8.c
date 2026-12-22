/*
 * FUN_1800adfa8 at 1800adfa8
 * int __fastcall FUN_1800adfa8(longlong param_1, uint param_2, int * param_3)
 * Address ranges: 1800adfa8-1800adffc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800adfa8(longlong param_1,uint param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  
  if ((param_3 != (int *)0x0) && (*param_3 == 0xc)) {
    uVar3 = 0;
    do {
      if (param_3[1] == (&DAT_1800ff070)[uVar3]) {
        if (1 < (uint)param_3[2]) {
          return 0;
        }
        iVar1 = FUN_1800042cc(param_1 + -0xa0,param_2,param_3[1]);
        return iVar1;
      }
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < 0x43);
  }
  return 0;
}

