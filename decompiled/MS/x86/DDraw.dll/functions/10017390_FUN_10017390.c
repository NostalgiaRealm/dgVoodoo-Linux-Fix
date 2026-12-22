/*
 * FUN_10017390 at 10017390
 * uint __thiscall FUN_10017390(void * this, int param_1, int param_2, undefined4 param_3, undefined4 param_4, int * param_5, uint * param_6)
 * Address ranges: 10017390-100175a9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_10017390(void *this,int param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            uint *param_6)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  BOOL BVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  void *this_00;
  int unaff_EBX;
  int iVar8;
  RECT *lprc;
  undefined8 uVar9;
  uint uStack_34;
  uint local_30;
  int iStack_2c;
  int iStack_28;
  LONG LStack_24;
  LONG LStack_20;
  undefined4 uStack_1c;
  LONG LStack_18;
  LONG LStack_14;
  undefined4 uStack_10;
  
  local_30 = 2;
  if (*(char *)((int)this + 0x3d) == '\x01') {
    FUN_10060530(*(int *)((int)this + 0x44) + 0x11c0);
  }
  iStack_28 = (**(code **)(*(int *)this + 0x60))(1);
  uVar6 = uStack_34;
  if ((iStack_28 != 0) && (uVar3 = FUN_10015db6(this), (char)uVar3 != '\0')) {
    iVar8 = *(int *)((int)this + 0x2c) * param_2 + param_1;
    iStack_2c = iVar8;
    cVar1 = FUN_10015e51((int)this);
    if (cVar1 == '\0') {
      (*(code *)**(undefined4 **)this)(param_1,param_2);
      uStack_34 = 0;
      cVar1 = FUN_10050829(*(void **)(*(int *)((int)this + 0x40) + 0x176c0));
      if (cVar1 == '\0') {
        local_30 = *(uint *)((int)this + 0xec);
        uVar9 = *(undefined8 *)((int)this + 0xe8);
        if (*(int *)((int)this + 0xe8) == 0 && local_30 == 0) {
          uVar9 = FUN_100530f1(*(void **)(*(int *)((int)this + 0x44) + 0x1344));
        }
        local_30 = (uint)((ulonglong)uVar9 >> 0x20);
        uVar6 = FUN_10052c07((void *)(*(int *)(*(int *)((int)this + 0x44) + 0x1344) + 4),'\0');
        if (((char)uVar6 == '\0') || ((local_30 == 0 && ((uint)uVar9 == 0)))) {
          FUN_100507e8(*(void **)(*(int *)((int)this + 0x40) + 0x176c0),
                       *(undefined4 *)((int)this + 0x90),0);
        }
        else {
          FUN_10053130(*(void **)(*(int *)((int)this + 0x44) + 0x1344),(uint)uVar9,local_30);
        }
      }
      iVar7 = FUN_10014e2e((void *)((int)this + 0x84),iVar8);
      *param_5 = iVar7;
      *param_6 = *(uint *)(iVar8 * 0x20 + 8 + *(int *)((int)this + 0x98));
      uVar6 = uStack_34;
    }
    else {
      local_30 = 0;
      bVar2 = FUN_10015f26(this_00,param_1,param_2,param_5,param_6,&local_30);
      if (bVar2) {
        lprc = (RECT *)(*(int *)((int)this + 0x5c) + 0x10 + iVar8 * 0x20);
        BVar4 = IsRectEmpty(lprc);
        LStack_24 = lprc->left;
        LStack_20 = lprc->top;
        uStack_1c = 0;
        LStack_18 = lprc->right;
        LStack_14 = lprc->bottom;
        uStack_10 = 1;
        (*(code *)**(undefined4 **)this)(param_1,param_2);
        uVar6 = 0;
        if ((BVar4 == 0) &&
           (uVar5 = FUN_10054fa2(*(void **)(*(int *)((int)this + 0x44) + 0x1344),
                                 *(int **)(local_30 + 0xc),uStack_34,
                                 (*(int *)((int)this + 0x24) + param_2) * *(int *)((int)this + 0x2c)
                                 + param_1,(void *)(*(int *)((int)this + 0x44) + 0x14d0),&iStack_2c,
                                 (undefined1 (*) [16])
                                 (*param_6 * iStack_28 + iStack_2c * unaff_EBX + *param_5),*param_6)
           , (char)uVar5 == '\0')) {
          uVar6 = 2;
        }
      }
    }
  }
  return uVar6;
}

