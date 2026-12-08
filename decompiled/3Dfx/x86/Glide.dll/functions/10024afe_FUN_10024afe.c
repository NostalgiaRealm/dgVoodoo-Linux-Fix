/*
 * FUN_10024afe at 10024afe
 * undefined __thiscall FUN_10024afe(void * this, int param_1)
 * Address ranges: 10024afe-10024bc8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10024afe(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *this_00;
  
  FUN_10021146((int)this + 0x3440);
  iVar1 = *(int *)((int)this + 0x3188);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_10036270(this_00);
  if (*(char *)(iVar1 + 0x1328) == '\0') {
LAB_10024b92:
    puVar2 = *(undefined4 **)(iVar1 + 0x1310);
    *puVar2 = this;
    puVar2[1] = param_1;
    FUN_10024bc9(puVar2);
  }
  else {
    puVar2 = (undefined4 *)FUN_10036170(this_00,8);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_10021f3a(this_00);
      goto LAB_10024b92;
    }
    LOCK();
    *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
    UNLOCK();
    puVar2[1] = 8;
    puVar2[2] = this;
    puVar2[3] = param_1;
    puVar3 = (undefined4 *)((int)puVar2 + 0x13U & 0xfffffffc);
    *puVar3 = 0;
    *puVar2 = FUN_10024bc9;
    this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar3;
    if (*(char *)(iVar1 + 0x1329) != '\0') {
      *this_00 = 0;
      SetEvent(*(HANDLE *)(iVar1 + 0x1260));
      goto LAB_10024bad;
    }
  }
  *this_00 = 0;
LAB_10024bad:
  if (param_1 != 0) {
    FUN_10036c60(*(int *)((int)this + 0x3188) + 0x11c0);
  }
  return;
}

