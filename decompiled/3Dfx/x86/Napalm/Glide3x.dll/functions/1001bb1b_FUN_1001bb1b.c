/*
 * FUN_1001bb1b at 1001bb1b
 * undefined __thiscall FUN_1001bb1b(void * this, undefined4 * param_1)
 * Address ranges: 1001bb1b-1001bc05
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001bb1b(void *this,undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *this_00;
  
  FUN_100156b8((int)this + 0x3940);
  iVar1 = *(int *)((int)this + 0x3688);
  uVar2 = *(uint *)((int)this + 0xdc);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_1002e340(this_00);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    iVar3 = (uVar2 + 3 & 0xfffffffc) + 8;
    puVar4 = (undefined4 *)FUN_1002e240(this_00,iVar3);
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar4[1] = iVar3;
      puVar4[3] = this;
      puVar5 = (undefined4 *)((int)puVar4 + 0x13U & 0xfffffffc);
      puVar4[2] = puVar5;
      FUN_10056b30(puVar5,param_1,uVar2);
      puVar5 = (undefined4 *)((int)puVar5 + (uVar2 + 3 & 0xfffffffc));
      *puVar5 = 0;
      *puVar4 = FUN_1001bc06;
      this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar5;
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_1001bbf9;
    }
    FUN_10016548(this_00);
  }
  puVar4 = *(undefined4 **)(iVar1 + 0x1310);
  *puVar4 = param_1;
  puVar4[1] = this;
  FUN_1001bc06(puVar4);
LAB_1001bbf9:
  *this_00 = 0;
  return;
}

