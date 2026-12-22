/*
 * FUN_10036b3c at 10036b3c
 * undefined4 __thiscall FUN_10036b3c(void * this, int param_1, int param_2, undefined4 param_3, uint param_4, int param_5, uint param_6, uint param_7)
 * Address ranges: 10036b3c-10036bcf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_10036b3c(void *this,int param_1,int param_2,undefined4 param_3,uint param_4,int param_5,
            uint param_6,uint param_7)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 local_1c;
  LPVOID local_18;
  int local_14;
  
  local_1c = 0;
  FUN_10036a6e(&local_18,0x100);
  uVar2 = FUN_1005eb63(*(int *)((int)this + 0x3c),*(byte **)((int)this + -4),param_5,param_6,param_7
                       ,(int *)&local_18,(undefined4 *)0x0,extraout_ECX,'\x01',
                       *(undefined1 *)((int)this + 0x34),param_3,param_4);
  if ((char)uVar2 != '\0') {
    piVar1 = *(int **)(param_2 * 0x1510 + 0x510 + param_1);
    (**(code **)(*piVar1 + 0x3c))(piVar1,local_18,local_14 - (int)local_18,0,&local_1c);
  }
  uVar2 = local_1c;
  thunk_FUN_100d0aac(local_18);
  return uVar2;
}

