/*
 * FUN_1002d802 at 1002d802
 * undefined4 __thiscall FUN_1002d802(void * this, int param_1, int param_2, uint param_3, uint param_4, int param_5, int param_6, uint param_7)
 * Address ranges: 1002d802-1002d895
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_1002d802(void *this,int param_1,int param_2,uint param_3,uint param_4,int param_5,int param_6,
            uint param_7)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 local_1c;
  LPVOID local_18;
  int local_14;
  
  local_1c = 0;
  FUN_1002d791(&local_18,0x100);
  uVar2 = FUN_1004ee3c(*(uint *)((int)this + 0x3c),*(undefined1 **)((int)this + -4),param_5,param_6,
                       param_7,(int *)&local_18,(undefined4 *)0x0,extraout_ECX,'\x01',
                       *(undefined1 *)((int)this + 0x34),param_3,param_4);
  if ((char)uVar2 != '\0') {
    piVar1 = *(int **)(param_2 * 0x1510 + 0x510 + param_1);
    (**(code **)(*piVar1 + 0x3c))(piVar1,local_18,local_14 - (int)local_18,0,&local_1c);
  }
  uVar2 = local_1c;
  thunk_FUN_100ad7ec(local_18);
  return uVar2;
}

