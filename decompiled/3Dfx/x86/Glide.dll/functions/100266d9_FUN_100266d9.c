/*
 * FUN_100266d9 at 100266d9
 * undefined __thiscall FUN_100266d9(void * this, undefined4 * param_1)
 * Address ranges: 100266d9-100267bc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100266d9(void *this,undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *this_00;
  
  FUN_10021146((int)this + 0x3440);
  iVar1 = *(int *)((int)this + 0x3188);
  uVar2 = *(uint *)((int)this + 0xd8);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_10036270(this_00);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    iVar4 = (uVar2 + 3 & 0xfffffffc) + 8;
    puVar3 = (undefined4 *)FUN_10036170(this_00,iVar4);
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar3[1] = iVar4;
      puVar3[3] = this;
      puVar5 = (undefined4 *)((int)puVar3 + 0x13U & 0xfffffffc);
      puVar3[2] = puVar5;
      FUN_10050370(puVar5,param_1,uVar2);
      puVar5 = (undefined4 *)((int)puVar5 + (uVar2 + 3 & 0xfffffffc));
      *puVar5 = 0;
      *puVar3 = FUN_100267bd;
      this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar5;
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_100267b0;
    }
    FUN_10021f3a(this_00);
  }
  puVar3 = *(undefined4 **)(iVar1 + 0x1310);
  *puVar3 = param_1;
  puVar3[1] = this;
  FUN_100267bd(puVar3);
LAB_100267b0:
  *this_00 = 0;
  return;
}

