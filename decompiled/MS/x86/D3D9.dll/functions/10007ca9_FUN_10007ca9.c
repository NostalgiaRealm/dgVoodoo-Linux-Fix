/*
 * FUN_10007ca9 at 10007ca9
 * bool __thiscall FUN_10007ca9(void * this, int param_1)
 * Address ranges: 10007ca9-10007dd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_10007ca9(void *this,int param_1)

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
  FUN_10003eef((void *)((int)&uStack_8 + 3),(byte)(*(uint *)((int)this + 0xdd0) >> 2) & 1);
  bVar9 = false;
  if (*(int *)((int)this + 0xde4) != 0) {
    iVar1 = **(int **)((int)this + 0xd94);
    bVar2 = FUN_10013b83(iVar1);
    bVar7 = 1;
    if (bVar2 == 0) {
      cVar3 = FUN_1002c2c8();
      if ((cVar3 == '\0') || (bVar9 = true, *(char *)(iVar1 + 0xe0) == '\0')) {
        bVar9 = false;
      }
    }
    else {
      pHVar4 = GetCursor();
      pHVar5 = (HCURSOR)FUN_1002c53f();
      bVar9 = pHVar4 != pHVar5;
    }
    uVar8 = 0;
    if (*(int *)((int)this + 0xd98) != 0) {
      do {
        bVar2 = FUN_10013b83(*(int *)(*(int *)((int)this + 0xd94) + uVar8 * 4));
        bVar7 = bVar7 & bVar2;
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)((int)this + 0xd98));
      if (bVar7 == 0) {
        FUN_1002c53f();
        FUN_1002c6d8();
        uVar8 = 0;
        if (*(int *)((int)this + 0xd98) != 0) {
          do {
            FUN_10013c13(*(void **)(*(int *)((int)this + 0xd94) + uVar8 * 4),(uint)(param_1 != 0));
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(uint *)((int)this + 0xd98));
        }
        goto LAB_10007d81;
      }
    }
    if (param_1 == 0) {
      uVar6 = FUN_1002c53f();
    }
    else {
      uVar6 = *(undefined4 *)((int)this + 0xde4);
    }
    FUN_1002c6d8();
    for (uVar8 = 0; uVar8 < *(uint *)((int)this + 0xd98); uVar8 = uVar8 + 1) {
      iVar1 = *(int *)(*(int *)((int)this + 0xd94) + uVar8 * 4);
      (**(code **)(**(int **)(iVar1 + 0xb8) + 0x34))(0,uVar6);
      *(undefined1 *)(iVar1 + 0xe0) = 0;
    }
  }
LAB_10007d81:
  FUN_10003f38((char *)((int)&uStack_8 + 3));
  return bVar9;
}

