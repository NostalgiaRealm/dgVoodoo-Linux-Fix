/*
 * FUN_10085029 at 10085029
 * undefined __thiscall FUN_10085029(void * this, int param_1, int param_2)
 * Address ranges: 10085029-100850f6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10085029(void *this,int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *this_00;
  
  iVar1 = (int)this + -0xc0;
  iVar3 = FUN_100830b0(iVar1);
  if ((char)iVar3 != '\0') {
    return;
  }
  iVar3 = *(int *)((int)this + -0x7c);
  this_00 = (int *)(iVar3 + 0x11c0);
  FUN_100cf2d0(this_00);
  if (*(char *)(iVar3 + 0x1328) != '\0') {
    puVar4 = (undefined4 *)FUN_100cf1d0(this_00,0xc);
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar3 + 0x1200) = *(int *)(iVar3 + 0x1200) + 1;
      UNLOCK();
      puVar4[1] = 0xc;
      puVar4[2] = iVar1;
      puVar4[3] = param_1;
      puVar4[4] = param_2;
      puVar5 = (undefined4 *)((int)puVar4 + 0x17U & 0xfffffffc);
      *puVar5 = 0;
      *puVar4 = FUN_100850f7;
      this_00[*(int *)(iVar3 + 0x1324) * 5 + 0x2a] = (int)puVar5;
      if (*(char *)(iVar3 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar3 + 0x1260));
        return;
      }
      goto LAB_100850eb;
    }
    FUN_10039243(this_00);
  }
  piVar2 = *(int **)(iVar3 + 0x1310);
  *piVar2 = iVar1;
  piVar2[1] = param_1;
  piVar2[2] = param_2;
  FUN_100850f7(piVar2);
LAB_100850eb:
  *this_00 = 0;
  return;
}

