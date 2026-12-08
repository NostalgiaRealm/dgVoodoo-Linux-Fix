/*
 * FUN_10026353 at 10026353
 * undefined __thiscall FUN_10026353(void * this, undefined4 * param_1)
 * Address ranges: 10026353-10026436
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10026353(void *this,undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *this_00;
  
  FUN_10020dbd((int)this + 0x3440);
  iVar1 = *(int *)((int)this + 0x3188);
  uVar2 = *(uint *)((int)this + 0xd8);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_10035ee0(this_00);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    iVar4 = (uVar2 + 3 & 0xfffffffc) + 8;
    puVar3 = (undefined4 *)FUN_10035de0(this_00,iVar4);
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar3[1] = iVar4;
      puVar3[3] = this;
      puVar5 = (undefined4 *)((int)puVar3 + 0x13U & 0xfffffffc);
      puVar3[2] = puVar5;
      FUN_1004fff0(puVar5,param_1,uVar2);
      puVar5 = (undefined4 *)((int)puVar5 + (uVar2 + 3 & 0xfffffffc));
      *puVar5 = 0;
      *puVar3 = FUN_10026437;
      this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar5;
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_1002642a;
    }
    FUN_10021bb1(this_00);
  }
  puVar3 = *(undefined4 **)(iVar1 + 0x1310);
  *puVar3 = param_1;
  puVar3[1] = this;
  FUN_10026437(puVar3);
LAB_1002642a:
  *this_00 = 0;
  return;
}

