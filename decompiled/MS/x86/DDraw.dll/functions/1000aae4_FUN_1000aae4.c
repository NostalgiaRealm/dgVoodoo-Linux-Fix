/*
 * FUN_1000aae4 at 1000aae4
 * bool __thiscall FUN_1000aae4(void * this, int param_1, int param_2, int param_3, int param_4, uint param_5, uint param_6, undefined4 param_7, char param_8)
 * Address ranges: 1000aae4-1000abcc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall
FUN_1000aae4(void *this,int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,
            undefined4 param_7,char param_8)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  
  bVar2 = false;
  piVar4 = (int *)**(undefined4 **)((int)this + 8);
  if (((*(int *)(param_1 + 0x14) == 1) && (*(int *)(param_1 + 0x18) == 0)) ||
     (iVar3 = (**(code **)(*piVar4 + 0x14))(piVar4,param_1,0,(int)this + 0x10), -1 < iVar3)) {
    bVar2 = false;
    puVar1 = (undefined4 *)((int)this + 0xc);
    *(undefined4 *)(param_1 + 0x14) = 1;
    *(int *)(param_1 + 0x18) = 0;
    iVar3 = (**(code **)(*piVar4 + 0x14))(piVar4,param_1,param_7,puVar1);
    if ((-1 < iVar3) &&
       (bVar2 = FUN_1000a900(this,param_2,param_3,param_4,param_5,param_6,param_8), !bVar2)) {
      (**(code **)(*(int *)*puVar1 + 8))((int *)*puVar1);
      *puVar1 = 0;
    }
    if ((bVar2 == false) && (piVar4 = *(int **)((int)this + 0x10), piVar4 != (int *)0x0)) {
      (**(code **)(*piVar4 + 8))(piVar4);
      *(int *)((int)this + 0x10) = 0;
    }
  }
  piVar4 = (int *)((int)this + 0x10);
  if (*piVar4 == 0) {
    if (*(int *)((int)this + 0xc) != 0) {
      *(int *)((int)this + 0xc) =
           *(int *)((int)this + 0xc) +
           *(int *)(*(int *)((int)this + 4) * 0x28 + 0x30 + *(int *)this);
    }
  }
  else {
    *piVar4 = *piVar4 + *(int *)(*(int *)((int)this + 4) * 0x28 + 0x30 + *(int *)this);
  }
  return bVar2;
}

