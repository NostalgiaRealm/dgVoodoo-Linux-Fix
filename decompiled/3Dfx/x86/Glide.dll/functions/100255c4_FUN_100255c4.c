/*
 * FUN_100255c4 at 100255c4
 * undefined __thiscall FUN_100255c4(void * this, int param_1, undefined1 param_2, undefined2 param_3)
 * Address ranges: 100255c4-1002569a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100255c4(void *this,int param_1,undefined1 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *this_00;
  
  FUN_1002169b((int)this + 0x3440);
  iVar1 = *(int *)((int)this + 0x3188);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_10036910(this_00);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    puVar2 = (undefined4 *)FUN_10036810(this_00,0x10);
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar2[1] = 0x10;
      puVar2[2] = this;
      puVar2[3] = param_1;
      *(undefined1 *)(puVar2 + 4) = param_2;
      *(undefined2 *)(puVar2 + 5) = param_3;
      puVar3 = (undefined4 *)((int)puVar2 + 0x1bU & 0xfffffffc);
      *puVar3 = 0;
      *puVar2 = FUN_1002569b;
      this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar3;
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_1002568f;
    }
    FUN_10022491(this_00);
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x1310);
  *puVar2 = this;
  puVar2[1] = param_1;
  *(undefined1 *)(puVar2 + 2) = param_2;
  *(undefined2 *)(puVar2 + 3) = param_3;
  FUN_1002569b(puVar2);
LAB_1002568f:
  *this_00 = 0;
  return;
}

