/*
 * FUN_1001341f at 1001341f
 * undefined __thiscall FUN_1001341f(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, LONG * param_6, LONG * param_7, undefined1 param_8, int param_9, int param_10, RECT * param_11)
 * Address ranges: 1001341f-10013561
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1001341f(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,LONG *param_6,LONG *param_7,undefined1 param_8,int param_9,
            int param_10,RECT *param_11)

{
  int iVar1;
  bool bVar2;
  void *pvVar3;
  void *pvVar4;
  undefined4 *puVar5;
  void *extraout_ECX;
  uint uVar6;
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
  
  if (param_10 == 0) {
    param_10 = *(int *)((int)this + 0x48);
    pvVar4 = this;
  }
  else {
    pvVar4 = *(void **)((int)this + 0xcc);
    pvVar3 = (void *)0x0;
    if (pvVar4 != (void *)0x0) {
      do {
        if (*(int *)(*(int *)((int)this + 200) + (int)pvVar3 * 4) == param_10) {
          if (pvVar3 != (void *)0xffffffff) goto LAB_100134ef;
          break;
        }
        pvVar3 = (void *)((int)pvVar3 + 1);
      } while (pvVar3 < pvVar4);
    }
    bVar2 = FUN_1001339b(this,param_10);
    pvVar4 = extraout_ECX;
    if (bVar2) {
      iVar1 = *(int *)((int)this + 0xd0);
      if (*(int *)((int)this + 0xcc) == iVar1) {
        uVar6 = 0x10;
        if (iVar1 != 0) {
          uVar6 = iVar1 * 2;
        }
        pvVar4 = (void *)((ulonglong)uVar6 * 4);
        if ((int)((ulonglong)uVar6 * 4 >> 0x20) != 0) {
          pvVar4 = (void *)0xffffffff;
        }
        puVar5 = (undefined4 *)FUN_100d0ac9((SIZE_T)pvVar4);
        if (puVar5 == (undefined4 *)0x0) goto LAB_100134ef;
        FUN_100d1540(puVar5,*(undefined4 **)((int)this + 200),*(int *)((int)this + 0xd0) << 2);
        thunk_FUN_100d0aac(*(LPVOID *)((int)this + 200));
        *(undefined4 **)((int)this + 200) = puVar5;
        *(uint *)((int)this + 0xd0) = uVar6;
      }
      pvVar4 = *(void **)((int)this + 0xcc);
      *(int *)(*(int *)((int)this + 200) + (int)pvVar4 * 4) = param_10;
      *(int *)((int)this + 0xcc) = *(int *)((int)this + 0xcc) + 1;
    }
  }
LAB_100134ef:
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
  local_38 = param_10;
  FUN_1002c999(&local_38,*(int **)((int)this + 0x44),param_1,pvVar4,pvVar4,param_6,param_7,param_11,
               param_9,pvVar4,param_8,&local_18);
  return;
}

