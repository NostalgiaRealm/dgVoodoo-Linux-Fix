/*
 * FUN_100199b9 at 100199b9
 * undefined __thiscall FUN_100199b9(void * this, undefined4 * param_1)
 * Address ranges: 100199b9-10019aa3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100199b9(void *this,undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *this_00;
  
  FUN_10014109((int)this + 0x35c0);
  iVar1 = *(int *)((int)this + 0x3308);
  uVar2 = *(uint *)((int)this + 0xd8);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_1002aff0(this_00);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    iVar3 = (uVar2 + 3 & 0xfffffffc) + 8;
    puVar4 = (undefined4 *)FUN_1002aef0(this_00,iVar3);
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar4[1] = iVar3;
      puVar4[3] = this;
      puVar5 = (undefined4 *)((int)puVar4 + 0x13U & 0xfffffffc);
      puVar4[2] = puVar5;
      FUN_100537e0(puVar5,param_1,uVar2);
      puVar5 = (undefined4 *)((int)puVar5 + (uVar2 + 3 & 0xfffffffc));
      *puVar5 = 0;
      *puVar4 = FUN_10019aa4;
      this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar5;
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_10019a97;
    }
    FUN_10014f0c(this_00);
  }
  puVar4 = *(undefined4 **)(iVar1 + 0x1310);
  *puVar4 = param_1;
  puVar4[1] = this;
  FUN_10019aa4(puVar4);
LAB_10019a97:
  *this_00 = 0;
  return;
}

