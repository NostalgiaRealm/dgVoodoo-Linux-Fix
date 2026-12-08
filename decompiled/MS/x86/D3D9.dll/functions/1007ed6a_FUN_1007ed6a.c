/*
 * FUN_1007ed6a at 1007ed6a
 * undefined4 __thiscall FUN_1007ed6a(void * this, int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
 * Address ranges: 1007ed6a-1007ee92
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_1007ed6a(void *this,int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *this_00;
  
  iVar1 = *(int *)((int)this + 0x1cf04);
  this_00 = (int *)(iVar1 + 0x11c0);
  FUN_100ce9a0(this_00);
  if (*(char *)(iVar1 + 0x1328) == '\0') {
LAB_1007ee36:
    puVar2 = *(undefined4 **)(iVar1 + 0x1310);
    *puVar2 = this;
    puVar2[1] = param_1;
    puVar2[2] = param_2;
    puVar2[3] = param_3;
    puVar2[4] = param_4;
    puVar2[5] = param_5;
    puVar2[6] = param_6;
    puVar2[7] = param_7;
    puVar2[8] = param_8;
    iVar3 = FUN_1007ee93(puVar2);
  }
  else {
    puVar2 = (undefined4 *)FUN_100ce8a0(this_00,0x24);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_1003982e(this_00);
      goto LAB_1007ee36;
    }
    LOCK();
    *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
    UNLOCK();
    puVar4 = (undefined4 *)((int)puVar2 + 0x2fU & 0xfffffffc);
    puVar2[1] = 0x24;
    puVar2[2] = this;
    puVar2[3] = param_1;
    puVar2[4] = param_2;
    puVar2[5] = param_3;
    puVar2[6] = param_4;
    puVar2[7] = param_5;
    puVar2[8] = param_6;
    puVar2[9] = param_7;
    puVar2[10] = param_8;
    *puVar4 = 0;
    *puVar2 = FUN_1007ee93;
    iVar3 = *(int *)(iVar1 + 0x1324) * 0x14;
    this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar4;
    if (*(char *)(iVar1 + 0x1329) != '\0') {
      *this_00 = 0;
      iVar3 = SetEvent(*(HANDLE *)(iVar1 + 0x1260));
      goto LAB_1007ee8b;
    }
  }
  *this_00 = 0;
LAB_1007ee8b:
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

