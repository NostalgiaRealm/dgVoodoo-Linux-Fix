/*
 * FUN_10024a39 at 10024a39
 * uint __fastcall FUN_10024a39(uint param_1)
 * Address ranges: 10024a39-10024aef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10024a39(uint param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *this;
  undefined4 uStack_8;
  
  uStack_8 = param_1 & 0xffffff;
  iVar1 = *(int *)(param_1 + 0x3188);
  this = (int *)(iVar1 + 0x11c0);
  FUN_10036270(this);
  if (*(char *)(iVar1 + 0x1328) == '\0') {
LAB_10024ac0:
    puVar2 = *(uint **)(iVar1 + 0x1310);
    *puVar2 = param_1;
    puVar2[1] = (int)&uStack_8 + 3;
    FUN_10024af0((int)puVar2);
  }
  else {
    puVar3 = (undefined4 *)FUN_10036170(this,8);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_10021f3a(this);
      goto LAB_10024ac0;
    }
    LOCK();
    *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
    UNLOCK();
    puVar3[1] = 8;
    puVar3[2] = param_1;
    puVar3[3] = (int)&uStack_8 + 3;
    puVar5 = (undefined4 *)((int)puVar3 + 0x13U & 0xfffffffc);
    *puVar5 = 0;
    *puVar3 = FUN_10024af0;
    this[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar5;
    if (*(char *)(iVar1 + 0x1329) != '\0') {
      *this = 0;
      SetEvent(*(HANDLE *)(iVar1 + 0x1260));
      goto LAB_10024ad7;
    }
  }
  *this = 0;
LAB_10024ad7:
  uVar4 = FUN_10036c60(*(int *)(param_1 + 0x3188) + 0x11c0);
  return CONCAT31((int3)((uint)uVar4 >> 8),uStack_8._3_1_);
}

