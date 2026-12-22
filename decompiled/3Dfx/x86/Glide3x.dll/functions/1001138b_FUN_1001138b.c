/*
 * FUN_1001138b at 1001138b
 * char __thiscall FUN_1001138b(void * this, uint param_1, int param_2, int param_3, int param_4, char param_5, int param_6, char param_7)
 * Address ranges: 1001138b-100114e5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall
FUN_1001138b(void *this,uint param_1,int param_2,int param_3,int param_4,char param_5,int param_6,
            char param_7)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  char local_5;
  
  local_5 = '\0';
  if (((param_1 != 0) && (param_3 != 0xff)) &&
     (iVar3 = FUN_1000fe2e(param_3,param_2 == 7 || param_2 == 2), iVar3 == 0)) {
    return '\0';
  }
  bVar1 = true;
  if (param_2 == 6) {
    iVar3 = (*(int **)((int)this + 0x32dc))[0x4a];
    if (iVar3 == -1) goto LAB_10011435;
    iVar3 = (**(code **)(**(int **)((int)this + 0x32dc) + 0x2c))(iVar3);
    if (*(int *)(iVar3 + 0x18) == *(int *)((int)this + 0x2a20)) {
      bVar5 = *(int *)(iVar3 + 0x1c) == *(int *)((int)this + 0x2a24);
LAB_10011431:
      if (bVar5) goto LAB_10011435;
    }
  }
  else {
    if (param_2 != 7) goto LAB_10011435;
    iVar3 = (*(int **)((int)this + 0x32dc))[0x4b];
    if (iVar3 == -1) goto LAB_10011435;
    iVar3 = (**(code **)(**(int **)((int)this + 0x32dc) + 0x2c))(iVar3);
    if (*(int *)(iVar3 + 0x18) == *(int *)((int)this + 0x2a34)) {
      bVar5 = *(int *)(iVar3 + 0x1c) == *(int *)((int)this + 0x2a38);
      goto LAB_10011431;
    }
  }
  bVar1 = false;
LAB_10011435:
  (**(code **)(*(int *)this + 0x17c))();
  cVar2 = '\0';
  if (bVar1) {
    FUN_10010ba8(this,param_2);
    uVar4 = FUN_10010571(*(void **)((int)this + 0x32dc),param_2);
    cVar2 = local_5;
    if (uVar4 != 0xffffffff) {
      iVar3 = (**(code **)(**(int **)((int)this + 0x32dc) + 0x2c))(uVar4);
      if ((param_2 == *(int *)((int)this + 0x29e0)) || (*(char *)(iVar3 + 0x48) != '\0')) {
        (**(code **)(*(int *)this + 0x170))();
      }
      cVar2 = FUN_10010a03(this,param_1,uVar4,param_3,param_4,param_5,param_6,param_7,0,0,0);
      if (cVar2 != '\0') {
        if (param_2 == 6) {
          *(uint *)(*(int *)((int)this + 0x32dc) + 0x128) = uVar4;
        }
        else if (param_2 == 7) {
          *(uint *)(*(int *)((int)this + 0x32dc) + 300) = uVar4;
        }
      }
    }
  }
  (**(code **)(*(int *)this + 0x180))();
  return cVar2;
}

