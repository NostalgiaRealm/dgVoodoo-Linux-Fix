/*
 * FUN_100357ab at 100357ab
 * undefined4 __thiscall FUN_100357ab(void * this, int * param_1, int param_2)
 * Address ranges: 100357ab-100357e4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100357ab(void *this,int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_80 [31];
  
  uVar2 = 0x80070057;
  if (param_1 != (int *)0x0) {
    uVar1 = FUN_100319d8(param_1,local_80);
    if ((char)uVar1 != '\0') {
      uVar2 = FUN_1002b27c(*(void **)this,(int)local_80,param_2);
    }
  }
  return uVar2;
}

