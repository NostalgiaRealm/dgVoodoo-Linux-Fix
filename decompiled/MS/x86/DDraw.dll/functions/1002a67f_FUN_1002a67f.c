/*
 * FUN_1002a67f at 1002a67f
 * undefined4 __thiscall FUN_1002a67f(void * this, void * param_1, uint param_2)
 * Address ranges: 1002a67f-1002a855
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1002a67f(void *this,void *param_1,uint param_2)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined1 local_5;
  
  FUN_10023800(&local_5);
  uVar5 = 0x80070057;
  uVar3 = param_2 & 0x7000000;
  if ((((byte)param_2 & 0x21) != 0x21 && (param_2 & 0xf8ffffc0) == 0) &&
     (((((uVar3 == 0x2000000 || (uVar3 == 0x3000000)) || (uVar3 == 0x4000000)) &&
       ((param_2 >> 3 & 1) == 0)) || (uVar3 == 0)))) {
    uVar4 = 1;
    uVar5 = 0x80004001;
    uVar2 = uVar4;
    if (uVar3 != 0) {
      uVar2 = uVar3 >> 0x18;
    }
    if ((param_2 >> 3 & 1) != 0) {
      uVar2 = 0;
    }
    if ((param_2 & 6) == 0) {
      pvVar1 = *(void **)((int)this + 0x110);
      if (param_1 != (void *)0x0) {
        uVar4 = 0;
        for (pvVar1 = this; (pvVar1 != (void *)0x0 && (param_1 != pvVar1));
            pvVar1 = *(void **)((int)pvVar1 + 0x110)) {
          uVar4 = uVar4 + 1;
        }
      }
      uVar5 = 0x88760246;
      if ((((*(uint *)((int)this + 0x1b8) & 0x20) != 0) && (pvVar1 != (void *)0x0)) &&
         ((uVar5 = 0x887600e1, (*(uint *)((int)this + 0x1b8) & 0x8000) == 0 ||
          ((*(uint *)(*(int *)((int)this + 0xfc) + 0x104) >> 4 & 1) != 0)))) {
        if ((*(char *)((int)this + 8) != '\0') &&
           (FUN_10032cd5((int)this), *(char *)((int)this + 8) != '\0')) {
          uVar3 = 0x3c;
          if (*(uint *)((int)this + 0x168) != 0) {
            uVar3 = *(uint *)((int)this + 0x168);
          }
          Sleep((DWORD)(1000 / (ulonglong)uVar3));
        }
        uVar5 = 0x887601c2;
        if (*(char *)((int)this + 8) == '\0') {
          uVar5 = 0x887601ae;
          bVar6 = false;
          for (pvVar1 = this; pvVar1 != (void *)0x0; pvVar1 = *(void **)((int)pvVar1 + 0x110)) {
            if (bVar6) goto LAB_1002a845;
            bVar6 = *(int *)(*(int *)((int)pvVar1 + 4) + 0xb0) != 0;
          }
          if (!bVar6) {
            uVar5 = FUN_1002a35b(this,uVar4,uVar2);
          }
        }
      }
    }
  }
LAB_1002a845:
  FUN_1002382e();
  return uVar5;
}

