/*
 * FUN_1001799d at 1001799d
 * uint __fastcall FUN_1001799d(uint param_1)
 * Address ranges: 1001799d-10017a56
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1001799d(uint param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *this;
  undefined4 uStack_8;
  
  uStack_8 = param_1 & 0xffffff;
  iVar1 = *(int *)(param_1 + 0x3308);
  this = (int *)(iVar1 + 0x11c0);
  FUN_1002aff0(this);
  if (*(char *)(iVar1 + 0x1328) == '\0') {
LAB_10017a25:
    puVar2 = *(uint **)(iVar1 + 0x1310);
    *puVar2 = param_1;
    puVar2[1] = (int)&uStack_8 + 3;
    FUN_10017a57((int)puVar2);
  }
  else {
    puVar3 = (undefined4 *)FUN_1002aef0(this,8);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_10014f0c(this);
      goto LAB_10017a25;
    }
    LOCK();
    *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
    UNLOCK();
    puVar3[1] = 8;
    puVar3[2] = param_1;
    puVar3[3] = (int)&uStack_8 + 3;
    puVar5 = (undefined4 *)((int)puVar3 + 0x13U & 0xfffffffc);
    *puVar5 = 0;
    *puVar3 = FUN_10017a57;
    this[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar5;
    if (*(char *)(iVar1 + 0x1329) != '\0') {
      *this = 0;
      SetEvent(*(HANDLE *)(iVar1 + 0x1260));
      goto LAB_10017a3e;
    }
  }
  *this = 0;
LAB_10017a3e:
  uVar4 = FUN_1002b9c0(*(int *)(param_1 + 0x3308) + 0x11c0);
  return CONCAT31((int3)((uint)uVar4 >> 8),uStack_8._3_1_);
}

