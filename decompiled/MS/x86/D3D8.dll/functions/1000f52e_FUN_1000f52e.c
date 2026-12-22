/*
 * FUN_1000f52e at 1000f52e
 * undefined __thiscall FUN_1000f52e(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, LONG * param_6, LONG * param_7, undefined1 param_8, int param_9, int param_10, RECT * param_11)
 * Address ranges: 1000f52e-1000f5f1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1000f52e(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,LONG *param_6,LONG *param_7,undefined1 param_8,int param_9,
            int param_10,RECT *param_11)

{
  bool bVar1;
  uint uVar2;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *pvVar3;
  int iVar4;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar4 = param_10;
  pvVar3 = this;
  if (param_10 != 0) {
    uVar2 = 0;
    if (*(int *)((int)this + 0xcc) != 0) {
      pvVar3 = *(void **)((int)this + 200);
      do {
        if (*(int *)((int)pvVar3 + uVar2 * 4) == param_10) {
          if (uVar2 != 0xffffffff) goto LAB_1000f578;
          break;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)((int)this + 0xcc));
    }
    bVar1 = FUN_1000f4aa(this,param_10);
    pvVar3 = extraout_ECX;
    if (bVar1) {
      FUN_100037f1((int *)((int)this + 200),&param_10);
      pvVar3 = extraout_ECX_00;
    }
LAB_1000f578:
    if (iVar4 != 0) goto LAB_1000f57f;
  }
  iVar4 = *(int *)((int)this + 0x48);
LAB_1000f57f:
  local_34 = param_4;
  local_30 = param_5;
  local_2c = *(undefined4 *)((int)this + 0x7c);
  local_28 = *(undefined4 *)((int)this + 0x10);
  local_24 = *(undefined4 *)((int)this + 0xc);
  local_20 = *(undefined4 *)((int)this + 0x6c);
  local_1c = *(undefined4 *)((int)this + 0x70);
  local_18 = *(int *)((int)this + 100);
  local_14 = *(undefined4 *)((int)this + 0x4c);
  local_10 = *(undefined4 *)((int)this + 0x68);
  local_c = *(undefined4 *)((int)this + 0x50);
  local_38 = iVar4;
  FUN_1002514d(&local_38,*(int **)((int)this + 0x44),param_1,pvVar3,pvVar3,param_6,param_7,param_11,
               param_9,pvVar3,param_8,&local_18);
  return;
}

