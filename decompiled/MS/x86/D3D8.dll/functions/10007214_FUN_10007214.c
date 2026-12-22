/*
 * FUN_10007214 at 10007214
 * bool __thiscall FUN_10007214(void * this, int param_1)
 * Address ranges: 10007214-1000733e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_10007214(void *this,int param_1)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  HCURSOR pHVar4;
  HCURSOR pHVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  bool bVar9;
  undefined4 uStack_8;
  
  uStack_8 = this;
  FUN_100038a1((void *)((int)&uStack_8 + 3),(byte)(*(uint *)((int)this + 0xb0c) >> 2) & 1);
  bVar9 = false;
  if (*(int *)((int)this + 0xb20) != 0) {
    iVar1 = **(int **)((int)this + 0xad0);
    bVar2 = FUN_1000fbfe(iVar1);
    bVar7 = 1;
    if (bVar2 == 0) {
      cVar3 = FUN_10024a7c();
      if ((cVar3 == '\0') || (bVar9 = true, *(char *)(iVar1 + 0xe0) == '\0')) {
        bVar9 = false;
      }
    }
    else {
      pHVar4 = GetCursor();
      pHVar5 = (HCURSOR)FUN_10024cf3();
      bVar9 = pHVar4 != pHVar5;
    }
    uVar8 = 0;
    if (*(int *)((int)this + 0xad4) != 0) {
      do {
        bVar2 = FUN_1000fbfe(*(int *)(*(int *)((int)this + 0xad0) + uVar8 * 4));
        bVar7 = bVar7 & bVar2;
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)((int)this + 0xad4));
      if (bVar7 == 0) {
        FUN_10024cf3();
        FUN_10024e8c();
        uVar8 = 0;
        if (*(int *)((int)this + 0xad4) != 0) {
          do {
            FUN_1000fc8e(*(void **)(*(int *)((int)this + 0xad0) + uVar8 * 4),(uint)(param_1 != 0));
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(uint *)((int)this + 0xad4));
        }
        goto LAB_100072ec;
      }
    }
    if (param_1 == 0) {
      uVar6 = FUN_10024cf3();
    }
    else {
      uVar6 = *(undefined4 *)((int)this + 0xb20);
    }
    FUN_10024e8c();
    for (uVar8 = 0; uVar8 < *(uint *)((int)this + 0xad4); uVar8 = uVar8 + 1) {
      iVar1 = *(int *)(*(int *)((int)this + 0xad0) + uVar8 * 4);
      (**(code **)(**(int **)(iVar1 + 0xb8) + 0x34))(0,uVar6);
      *(undefined1 *)(iVar1 + 0xe0) = 0;
    }
  }
LAB_100072ec:
  FUN_100038ea((char *)((int)&uStack_8 + 3));
  return bVar9;
}

