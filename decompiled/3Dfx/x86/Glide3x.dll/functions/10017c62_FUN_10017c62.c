/*
 * FUN_10017c62 at 10017c62
 * undefined __thiscall FUN_10017c62(void * this, int param_1)
 * Address ranges: 10017c62-10017d1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10017c62(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *this_00;
  
  iVar1 = *(int *)((int)this + 0x3308);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_1002ae60(this_00);
  if (*(char *)(iVar1 + 0x1328) == '\0') {
LAB_10017cee:
    puVar2 = *(undefined4 **)(iVar1 + 0x1310);
    *puVar2 = this;
    puVar2[1] = param_1;
    FUN_10017d20(puVar2);
  }
  else {
    puVar2 = (undefined4 *)FUN_1002ad60(this_00,8);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_10014fcd(this_00);
      goto LAB_10017cee;
    }
    LOCK();
    *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
    UNLOCK();
    puVar2[1] = 8;
    puVar2[2] = this;
    puVar2[3] = param_1;
    puVar3 = (undefined4 *)((int)puVar2 + 0x13U & 0xfffffffc);
    *puVar3 = 0;
    *puVar2 = FUN_10017d20;
    this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar3;
    if (*(char *)(iVar1 + 0x1329) != '\0') {
      *this_00 = 0;
      SetEvent(*(HANDLE *)(iVar1 + 0x1260));
      goto LAB_10017d09;
    }
  }
  *this_00 = 0;
LAB_10017d09:
  FUN_1002b850(*(int *)((int)this + 0x3308) + 0x11c0);
  return;
}

