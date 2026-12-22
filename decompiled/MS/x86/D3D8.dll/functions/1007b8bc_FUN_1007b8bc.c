/*
 * FUN_1007b8bc at 1007b8bc
 * undefined4 __thiscall FUN_1007b8bc(void * this, int param_1, int param_2)
 * Address ranges: 1007b8bc-1007ba2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1007b8bc(void *this,int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  byte bVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 local_c;
  undefined4 uStack_8;
  
  local_c = 0x8876086c;
  uStack_8 = this;
  FUN_100038a1((void *)((int)&uStack_8 + 3),(byte)(*(uint *)((int)this + 0xb0c) >> 2) & 1);
  piVar9 = (int *)(param_1 + -0x5c);
  if (param_1 == 0) {
    piVar9 = (int *)0x0;
  }
  piVar8 = (int *)(param_2 + -0x5c);
  if (param_2 == 0) {
    piVar8 = (int *)0x0;
  }
  if (piVar9 == (int *)0x0) {
    piVar9 = *(int **)((int)this + 0x18);
    bVar3 = true;
  }
  else {
    if (((*(byte *)(piVar9 + 0xc) & 1) == 0) ||
       ((piVar9[0xd] != 0 && ((piVar9[0xd] != 2 || (*(int *)((int)this + 0xb04) != 3)))))) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    bVar3 = false;
    if ((void *)piVar9[6] == this) {
      bVar3 = bVar4;
    }
  }
  if (piVar8 != (int *)0x0) {
    if (((*(byte *)(piVar8 + 0xc) & 2) == 0) || (piVar8[0xd] != 0)) {
      bVar6 = 0;
    }
    else {
      bVar6 = 1;
    }
    bVar5 = 0;
    if (piVar9[0xf] == piVar8[0xf]) {
      bVar5 = bVar6;
    }
    bVar4 = false;
    if ((void *)piVar8[6] == this) {
      bVar4 = bVar3;
    }
    bVar3 = (bool)(bVar5 & bVar4);
    if (((*(byte *)(piVar9[1] + 0xb8) ^ *(byte *)(piVar8[1] + 0xb8)) & 1) != 0) {
      piVar8 = (int *)0x0;
    }
  }
  if (bVar3) {
    piVar1 = *(int **)((int)this + 0x18);
    piVar2 = *(int **)((int)this + 0x28);
    *(byte *)((int)this + 0xa00) = *(byte *)((int)this + 0xa00) | piVar9[7] != 0;
    uVar7 = FUN_1001593f(this,(int)piVar9,piVar8,'\x01');
    if ((char)uVar7 != '\0') {
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 0x18))();
        if ((int *)piVar9[7] != (int *)0x0) {
          (**(code **)(*(int *)piVar9[7] + 4))();
        }
      }
      if (piVar1 != (int *)0x0) {
        FUN_10005854(piVar1);
      }
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0x18))();
        if ((int *)piVar8[7] != (int *)0x0) {
          (**(code **)(*(int *)piVar8[7] + 4))();
        }
        if ((*(int *)(piVar8[1] + 0x60) != -1) && (piVar8[7] != 0)) {
          *(undefined1 *)(piVar8[7] + 0x32) = 1;
        }
      }
      if (piVar2 != (int *)0x0) {
        FUN_10005854(piVar2);
      }
      local_c = 0;
    }
  }
  FUN_100038ea((char *)((int)&uStack_8 + 3));
  return local_c;
}

