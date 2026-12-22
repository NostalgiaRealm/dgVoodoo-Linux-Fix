/*
 * FUN_10012200 at 10012200
 * undefined __thiscall FUN_10012200(void * this, int param_1, int param_2)
 * Address ranges: 10012200-100122a5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __thiscall FUN_10012200(void *this,int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  void *unaff_EBX;
  int unaff_ESI;
  undefined1 local_1020 [4];
  undefined1 local_101c [8];
  undefined4 auStack_1014 [3];
  int local_1008 [1023];
  undefined4 uStack_c;
  
  uStack_c = 0x10012210;
  FUN_1001ff0e(param_2,local_1008);
  piVar1 = *(int **)((int)this + 0xcf28);
  iVar2 = (**(code **)(*piVar1 + 0x38))(piVar1,local_101c,local_1020);
  if (-1 < iVar2) {
    FUN_10054949(unaff_EBX,(uint)piVar1,(void *)(unaff_ESI + 0x1470),param_1 * 0x1000,
                 param_1 * 0x1000 + 0x1000,auStack_1014);
  }
  if (*(int *)(*(int *)((int)this + 0xcf24) + 4) == 0x10de) {
    FUN_10052e40(*(void **)(*(int *)((int)this + 0xcf24) + 0x1344),*(uint *)((int)this + 0xcf28),0,1
                 ,0);
  }
  return;
}

