/*
 * FUN_1003527e at 1003527e
 * undefined4 __thiscall FUN_1003527e(void * this, int * param_1, int param_2)
 * Address ranges: 1003527e-100352b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1003527e(void *this,int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_80 [31];
  
  uVar2 = 0x80070057;
  if (param_1 != (int *)0x0) {
    uVar1 = FUN_100314f6(param_1,local_80);
    if ((char)uVar1 != '\0') {
      uVar2 = FUN_1002adf9(*(void **)this,(int)local_80,param_2);
    }
  }
  return uVar2;
}

