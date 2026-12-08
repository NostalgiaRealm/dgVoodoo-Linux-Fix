/*
 * FUN_100199a6 at 100199a6
 * undefined __thiscall FUN_100199a6(void * this, undefined4 * param_1)
 * Address ranges: 100199a6-10019a89
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100199a6(void *this,undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *this_00;
  
  FUN_100141d1((int)this + 0x35c0);
  iVar1 = *(int *)((int)this + 0x3308);
  uVar2 = *(uint *)((int)this + 0xd8);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_1002ae60(this_00);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    iVar4 = (uVar2 + 3 & 0xfffffffc) + 8;
    puVar3 = (undefined4 *)FUN_1002ad60(this_00,iVar4);
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar3[1] = iVar4;
      puVar3[3] = this;
      puVar5 = (undefined4 *)((int)puVar3 + 0x13U & 0xfffffffc);
      puVar3[2] = puVar5;
      FUN_10052c10(puVar5,param_1,uVar2);
      puVar5 = (undefined4 *)((int)puVar5 + (uVar2 + 3 & 0xfffffffc));
      *puVar5 = 0;
      *puVar3 = FUN_10019a8a;
      this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar5;
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_10019a7d;
    }
    FUN_10014fcd(this_00);
  }
  puVar3 = *(undefined4 **)(iVar1 + 0x1310);
  *puVar3 = param_1;
  puVar3[1] = this;
  FUN_10019a8a(puVar3);
LAB_10019a7d:
  *this_00 = 0;
  return;
}

