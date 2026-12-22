/*
 * FUN_10027a14 at 10027a14
 * undefined __thiscall FUN_10027a14(void * this, int param_1)
 * Address ranges: 10027a14-10027ac9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10027a14(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *this_00;
  
  iVar1 = *(int *)((int)this + 0x1d54);
  iVar2 = *(int *)(*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x38) * 8);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_1005c5e0(this_00);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    puVar4 = (undefined4 *)FUN_1005c4e0(this_00,8);
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar4[1] = 8;
      puVar4[2] = this;
      puVar4[3] = iVar2;
      puVar5 = (undefined4 *)((int)puVar4 + 0x13U & 0xfffffffc);
      *puVar5 = 0;
      *puVar4 = FUN_10027aca;
      this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar5;
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_10027abd;
    }
    FUN_1001ad96(this_00);
  }
  piVar3 = *(int **)(iVar1 + 0x1310);
  *piVar3 = (int)this;
  piVar3[1] = iVar2;
  FUN_10027aca(piVar3);
LAB_10027abd:
  *this_00 = 0;
  return;
}

