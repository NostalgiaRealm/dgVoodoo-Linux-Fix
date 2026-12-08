/*
 * FUN_10016bee at 10016bee
 * undefined1 __thiscall FUN_10016bee(void * this, int param_1)
 * Address ranges: 10016bee-10016cc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall FUN_10016bee(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *this_00;
  
  if ((((param_1 != 0x17) && (param_1 != 0x1d)) && (param_1 != 0x1e)) && (param_1 != 0x21)) {
    if (param_1 != 0x29) {
      return 0;
    }
    FUN_10015d41((int)this + 0x3f50);
  }
  iVar1 = *(int *)((int)this + 0x3308);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_1002ae60(this_00);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    puVar2 = (undefined4 *)FUN_1002ad60(this_00,8);
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar2[1] = 8;
      puVar3 = (undefined4 *)((int)puVar2 + 0x13U & 0xfffffffc);
      puVar2[2] = this;
      puVar2[3] = param_1;
      *puVar3 = 0;
      *puVar2 = FUN_10016cc8;
      this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar3;
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return 1;
      }
      goto LAB_10016cb7;
    }
    FUN_10014fcd(this_00);
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x1310);
  *puVar2 = this;
  puVar2[1] = param_1;
  FUN_10016cc8(puVar2);
LAB_10016cb7:
  *this_00 = 0;
  return 1;
}

