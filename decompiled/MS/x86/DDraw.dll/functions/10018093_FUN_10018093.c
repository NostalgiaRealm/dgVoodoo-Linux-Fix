/*
 * FUN_10018093 at 10018093
 * undefined __thiscall FUN_10018093(void * this, undefined4 * param_1)
 * Address ranges: 10018093-1001815f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10018093(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *this_00;
  undefined4 *puVar5;
  
  if (*(int *)((int)this + -0xb8) == 0) {
    return;
  }
  iVar1 = *(int *)((int)this + -0x7c);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_1005fb60(this_00);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    puVar2 = (undefined4 *)FUN_1005fa60(this_00,0x408);
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar2[1] = 0x408;
      puVar2[3] = (int)this + -0xc0;
      puVar3 = (undefined4 *)((int)puVar2 + 0x13U & 0xfffffffc);
      puVar2[2] = puVar3;
      puVar5 = puVar3;
      for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *param_1;
        param_1 = param_1 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar3[0x100] = 0;
      *puVar2 = FUN_10018160;
      this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)(puVar3 + 0x100);
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_10018153;
    }
    FUN_1000f1ca(this_00);
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x1310);
  *puVar2 = param_1;
  puVar2[1] = (int)this + -0xc0;
  FUN_10018160(puVar2);
LAB_10018153:
  *this_00 = 0;
  return;
}

