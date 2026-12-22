/*
 * FUN_100259c6 at 100259c6
 * undefined __thiscall FUN_100259c6(void * this, int param_1)
 * Address ranges: 100259c6-10025a75
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100259c6(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *this_00;
  
  iVar1 = *(int *)((int)this + 0x3188);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_10036580(this_00);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    puVar3 = (undefined4 *)FUN_10036480(this_00,8);
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar3[1] = 8;
      puVar3[2] = this;
      puVar3[3] = param_1;
      puVar4 = (undefined4 *)((int)puVar3 + 0x13U & 0xfffffffc);
      *puVar4 = 0;
      *puVar3 = FUN_10025a76;
      this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar4;
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_10025a6a;
    }
    FUN_100220f8(this_00);
  }
  piVar2 = *(int **)(iVar1 + 0x1310);
  *piVar2 = (int)this;
  piVar2[1] = param_1;
  FUN_10025a76(piVar2);
LAB_10025a6a:
  *this_00 = 0;
  return;
}

