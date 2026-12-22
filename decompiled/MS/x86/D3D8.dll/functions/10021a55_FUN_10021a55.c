/*
 * FUN_10021a55 at 10021a55
 * byte __thiscall FUN_10021a55(void * this, int * param_1, undefined4 param_2)
 * Address ranges: 10021a55-10021af2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte __thiscall FUN_10021a55(void *this,int *param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  void *local_8;
  
  bVar4 = 1;
  local_8 = this;
  uVar2 = (**(code **)(*param_1 + 0x28))(&DAT_100b02c0);
  uVar5 = 0;
  while( true ) {
    if (uVar2 <= uVar5) {
      uVar2 = 0;
      while( true ) {
        if (*(uint *)((int)this + 4) <= uVar2) {
          return bVar4;
        }
        bVar1 = (**(code **)**(undefined4 **)(*(int *)this + uVar2 * 4))(param_2);
        bVar4 = bVar4 & bVar1;
        if (bVar4 == 0) break;
        uVar2 = uVar2 + 1;
      }
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        (**(code **)(**(int **)(*(int *)this + -4 + uVar2 * 4) + 4))(param_2);
      }
      thunk_FUN_100ae36c(*(LPVOID *)this);
      *(undefined4 *)this = 0;
      *(undefined4 *)((int)this + 4) = 0;
      *(undefined4 *)((int)this + 8) = 0;
      return 0;
    }
    local_8 = (void *)(**(code **)(*param_1 + 0x2c))(&DAT_100b02c0,uVar5);
    if ((local_8 == (void *)0x0) || (uVar3 = FUN_100037f1(this,&local_8), (char)uVar3 == '\0'))
    break;
    uVar5 = uVar5 + 1;
  }
  return 0;
}

