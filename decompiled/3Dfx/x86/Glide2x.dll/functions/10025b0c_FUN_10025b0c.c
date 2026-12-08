/*
 * FUN_10025b0c at 10025b0c
 * undefined __thiscall FUN_10025b0c(void * this, int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 10025b0c-10025be5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10025b0c(void *this,int param_1,int param_2,int param_3,int param_4)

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
    puVar2 = (undefined4 *)FUN_10035de0(this_00,0x14);
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar2[1] = 0x14;
      puVar3 = (undefined4 *)((int)puVar2 + 0x1fU & 0xfffffffc);
      puVar2[3] = param_1;
      puVar2[4] = param_2;
      puVar2[5] = param_3;
      puVar2[6] = param_4;
      puVar2[2] = this;
      *puVar3 = 0;
      *puVar2 = FUN_10025be6;
      this_00[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar3;
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_10025bda;
    }
    FUN_10021bb1(this_00);
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x1310);
  puVar2[1] = param_1;
  puVar2[2] = param_2;
  puVar2[3] = param_3;
  puVar2[4] = param_4;
  *puVar2 = this;
  FUN_10025be6(puVar2);
LAB_10025bda:
  *this_00 = 0;
  return;
}

