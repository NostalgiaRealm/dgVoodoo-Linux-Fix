/*
 * FUN_10025e67 at 10025e67
 * undefined __thiscall FUN_10025e67(void * this, undefined1 param_1, undefined1 param_2)
 * Address ranges: 10025e67-10025f2a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10025e67(void *this,undefined1 param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *this_00;
  
  FUN_10020dbd((int)this + 0x3440);
  iVar1 = *(int *)((int)this + 0x3188);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_10035ee0(this_00);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    puVar2 = (undefined4 *)FUN_10035de0(this_00,0xc);
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar2[1] = 0xc;
      puVar2[2] = this;
      *(undefined1 *)(puVar2 + 3) = param_1;
      *(undefined1 *)(puVar2 + 4) = param_2;
      puVar3 = (undefined4 *)((int)puVar2 + 0x17U & 0xfffffffc);
      *puVar3 = 0;
      *puVar2 = FUN_10025f2b;
      this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar3;
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_10025f1f;
    }
    FUN_10021bb1(this_00);
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x1310);
  *puVar2 = this;
  *(undefined1 *)(puVar2 + 1) = param_1;
  *(undefined1 *)(puVar2 + 2) = param_2;
  FUN_10025f2b(puVar2);
LAB_10025f1f:
  *this_00 = 0;
  return;
}

