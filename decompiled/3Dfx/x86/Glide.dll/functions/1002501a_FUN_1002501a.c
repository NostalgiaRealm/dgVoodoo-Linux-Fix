/*
 * FUN_1002501a at 1002501a
 * undefined __thiscall FUN_1002501a(void * this, int param_1)
 * Address ranges: 1002501a-100250e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002501a(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *this_00;
  
  FUN_1002169b((int)this + 0x3440);
  iVar1 = *(int *)((int)this + 0x3188);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_10036910(this_00);
  if (*(char *)(iVar1 + 0x1328) == '\0') {
LAB_100250af:
    puVar2 = *(undefined4 **)(iVar1 + 0x1310);
    *puVar2 = this;
    puVar2[1] = param_1;
    FUN_100250e8(puVar2);
  }
  else {
    puVar2 = (undefined4 *)FUN_10036810(this_00,8);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_10022491(this_00);
      goto LAB_100250af;
    }
    LOCK();
    *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
    UNLOCK();
    puVar2[1] = 8;
    puVar2[2] = this;
    puVar2[3] = param_1;
    puVar3 = (undefined4 *)((int)puVar2 + 0x13U & 0xfffffffc);
    *puVar3 = 0;
    *puVar2 = FUN_100250e8;
    this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar3;
    if (*(char *)(iVar1 + 0x1329) != '\0') {
      *this_00 = 0;
      SetEvent(*(HANDLE *)(iVar1 + 0x1260));
      goto LAB_100250cc;
    }
  }
  *this_00 = 0;
LAB_100250cc:
  if (param_1 != 0) {
    FUN_100372e0(*(int *)((int)this + 0x3188) + 0x11c0);
  }
  return;
}

