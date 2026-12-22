/*
 * FUN_100126e4 at 100126e4
 * char __thiscall FUN_100126e4(void * this, uint param_1, int param_2, int param_3, int param_4, char param_5, int param_6, char param_7)
 * Address ranges: 100126e4-1001283e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall
FUN_100126e4(void *this,uint param_1,int param_2,int param_3,int param_4,char param_5,int param_6,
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
     (iVar3 = FUN_10011163(param_3,param_2 == 7 || param_2 == 2), iVar3 == 0)) {
    return '\0';
  }
  bVar1 = true;
  if (param_2 == 6) {
    iVar3 = (*(int **)((int)this + 0x365c))[0x4a];
    if (iVar3 == -1) goto LAB_1001278e;
    iVar3 = (**(code **)(**(int **)((int)this + 0x365c) + 0x2c))(iVar3);
    if (*(int *)(iVar3 + 0x18) == *(int *)((int)this + 0x2b5c)) {
      bVar5 = *(int *)(iVar3 + 0x1c) == *(int *)((int)this + 0x2b60);
LAB_1001278a:
      if (bVar5) goto LAB_1001278e;
    }
  }
  else {
    if (param_2 != 7) goto LAB_1001278e;
    iVar3 = (*(int **)((int)this + 0x365c))[0x4b];
    if (iVar3 == -1) goto LAB_1001278e;
    iVar3 = (**(code **)(**(int **)((int)this + 0x365c) + 0x2c))(iVar3);
    if (*(int *)(iVar3 + 0x18) == *(int *)((int)this + 0x2b70)) {
      bVar5 = *(int *)(iVar3 + 0x1c) == *(int *)((int)this + 0x2b74);
      goto LAB_1001278a;
    }
  }
  bVar1 = false;
LAB_1001278e:
  (**(code **)(*(int *)this + 0x1a4))();
  cVar2 = '\0';
  if (bVar1) {
    FUN_10011ef6(this,param_2);
    uVar4 = FUN_100118b2(*(void **)((int)this + 0x365c),param_2);
    cVar2 = local_5;
    if (uVar4 != 0xffffffff) {
      iVar3 = (**(code **)(**(int **)((int)this + 0x365c) + 0x2c))(uVar4);
      if ((param_2 == *(int *)((int)this + 0x2b1c)) || (*(char *)(iVar3 + 0x48) != '\0')) {
        (**(code **)(*(int *)this + 0x198))();
      }
      cVar2 = FUN_10011d51(this,param_1,uVar4,param_3,param_4,param_5,param_6,param_7,0,0,0);
      if (cVar2 != '\0') {
        if (param_2 == 6) {
          *(uint *)(*(int *)((int)this + 0x365c) + 0x128) = uVar4;
        }
        else if (param_2 == 7) {
          *(uint *)(*(int *)((int)this + 0x365c) + 300) = uVar4;
        }
      }
    }
  }
  (**(code **)(*(int *)this + 0x1a8))();
  return cVar2;
}

