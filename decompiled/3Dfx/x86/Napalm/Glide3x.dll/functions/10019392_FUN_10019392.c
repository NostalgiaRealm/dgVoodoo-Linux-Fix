/*
 * FUN_10019392 at 10019392
 * undefined __thiscall FUN_10019392(void * this, int param_1, int param_2)
 * Address ranges: 10019392-10019448
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10019392(void *this,int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *this_00;
  
  iVar1 = *(int *)((int)this + 0x3688);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_1002e280(this_00);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    puVar3 = (undefined4 *)FUN_1002e180(this_00,0xc);
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar3[1] = 0xc;
      puVar4 = (undefined4 *)((int)puVar3 + 0x17U & 0xfffffffc);
      puVar3[3] = param_1;
      puVar3[4] = param_2;
      puVar3[2] = this;
      *puVar4 = 0;
      *puVar3 = FUN_10019449;
      this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar4;
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_1001943d;
    }
    FUN_1001666e(this_00);
  }
  piVar2 = *(int **)(iVar1 + 0x1310);
  piVar2[1] = param_1;
  piVar2[2] = param_2;
  *piVar2 = (int)this;
  FUN_10019449(piVar2);
LAB_1001943d:
  *this_00 = 0;
  return;
}

