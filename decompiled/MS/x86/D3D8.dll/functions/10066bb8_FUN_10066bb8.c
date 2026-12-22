/*
 * FUN_10066bb8 at 10066bb8
 * undefined4 __thiscall FUN_10066bb8(void * this, undefined4 param_1, int param_2, int param_3, int param_4)
 * Address ranges: 10066bb8-10066c53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_10066bb8(void *this,undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  LPVOID local_14;
  int local_10;
  int local_c;
  
  iVar1 = *(int *)((int)this + 0x14);
  iVar5 = *(int *)(iVar1 + 0x34) * 0x1510;
  iVar2 = *(int *)(iVar1 + 0x1cf20);
  if (*(char *)((int)this + -3) == '\0') {
    piVar3 = *(int **)(iVar5 + 0x514 + iVar2);
    uVar4 = (**(code **)(*piVar3 + 0xc0))(piVar3,*(undefined4 *)((int)this + 0x18),param_1,0);
  }
  else {
    piVar3 = FUN_10079969((void *)((int)this + -0x1c),(int *)&local_14,iVar1,(byte)param_1,param_2,
                          param_3,param_4);
    if (local_14 == (LPVOID)0x0) {
      return (uint)piVar3 & 0xffffff00;
    }
    piVar3 = *(int **)(iVar5 + 0x514 + iVar2);
    (**(code **)(*piVar3 + 0xc0))
              (piVar3,*(undefined4 *)((int)this + 0x18),param_1,0,local_14,local_10 << 2,
               local_c * local_10 * 4);
    uVar4 = thunk_FUN_100ae36c(local_14);
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

