/*
 * FUN_100191da at 100191da
 * undefined1 __thiscall FUN_100191da(void * this, int param_1)
 * Address ranges: 100191da-100192b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall FUN_100191da(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *this_00;
  
  if ((((param_1 != 0x17) && (param_1 != 0x1d)) && (param_1 != 0x1e)) && (param_1 != 0x21)) {
    if (param_1 != 0x29) {
      return 0;
    }
    FUN_1001832d((int)this + 0x42e8);
  }
  iVar1 = *(int *)((int)this + 0x3688);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_1002e280(this_00);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    puVar2 = (undefined4 *)FUN_1002e180(this_00,8);
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar2[1] = 8;
      puVar3 = (undefined4 *)((int)puVar2 + 0x13U & 0xfffffffc);
      puVar2[2] = this;
      puVar2[3] = param_1;
      *puVar3 = 0;
      *puVar2 = FUN_100192b4;
      this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar3;
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return 1;
      }
      goto LAB_100192a3;
    }
    FUN_1001666e(this_00);
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x1310);
  *puVar2 = this;
  puVar2[1] = param_1;
  FUN_100192b4(puVar2);
LAB_100192a3:
  *this_00 = 0;
  return 1;
}

