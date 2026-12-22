/*
 * FUN_10005f24 at 10005f24
 * undefined __thiscall FUN_10005f24(void * this, int param_1, int param_2)
 * Address ranges: 10005f24-10005ff0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10005f24(void *this,int param_1,int param_2)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  bool bVar4;
  
  if (*(int *)((int)this + param_1 * 4 + 0x290) == param_2) {
    return;
  }
  if (param_1 == 0x13) {
    pcVar2 = *(code **)(**(int **)((int)this + 0x14) + 0x50);
    if (param_2 == 0xc) {
      (*pcVar2)(0x13,5);
      param_2 = 6;
    }
    else if (param_2 == 0xd) {
      (*pcVar2)(0x13,6);
      param_2 = 5;
    }
    else {
      (*pcVar2)(0x13,param_2);
      if ((*(int *)((int)this + 0x2dc) != 0xc) && (*(int *)((int)this + 0x2dc) != 0xd)) {
        return;
      }
      param_2 = *(int *)((int)this + 0x2e0);
      if (param_2 == 0xc) {
        return;
      }
      if (param_2 == 0xd) {
        return;
      }
    }
    param_1 = 0x14;
  }
  else {
    if (param_1 == 0x14) {
      if (param_2 == 0xc) {
        return;
      }
      if (param_2 == 0xd) {
        return;
      }
      if (*(int *)((int)this + 0x2dc) == 0xc) {
        return;
      }
      bVar4 = *(int *)((int)this + 0x2dc) == 0xd;
    }
    else {
      if (param_1 == 0x1a) {
        piVar1 = *(int **)((int)this + 0x14);
        uVar3 = FUN_10005efd(this,param_2);
        (**(code **)(*piVar1 + 0x50))(0x1a,uVar3);
        *(undefined1 *)((int)this + 0xff) = 1;
        return;
      }
      bVar4 = param_1 == 0x88;
    }
    if (bVar4) {
      return;
    }
  }
  (**(code **)(**(int **)((int)this + 0x14) + 0x50))(param_1,param_2);
  return;
}

