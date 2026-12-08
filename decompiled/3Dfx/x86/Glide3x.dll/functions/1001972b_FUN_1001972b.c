/*
 * FUN_1001972b at 1001972b
 * undefined __thiscall FUN_1001972b(void * this, int * param_1)
 * Address ranges: 1001972b-100197fe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001972b(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *this_00;
  
  FUN_100141d1((int)this + 0x35c0);
  iVar5 = *(int *)((int)this + 0x3308);
  this_00 = (int *)(iVar5 + 0x11c0);
  iVar1 = *param_1;
  iVar2 = param_1[1];
  iVar3 = param_1[2];
  iVar4 = param_1[3];
  FUN_1002ae60(this_00);
  if (*(char *)(iVar5 + 0x1328) != '\0') {
    puVar6 = (undefined4 *)FUN_1002ad60(this_00,0x14);
    if (puVar6 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar5 + 0x1200) = *(int *)(iVar5 + 0x1200) + 1;
      UNLOCK();
      puVar6[1] = 0x14;
      puVar6[2] = this;
      puVar6[3] = iVar1;
      puVar7 = (undefined4 *)((int)puVar6 + 0x1fU & 0xfffffffc);
      puVar6[4] = iVar2;
      puVar6[5] = iVar3;
      puVar6[6] = iVar4;
      *puVar7 = 0;
      *puVar6 = FUN_100197ff;
      this_00[*(int *)(iVar5 + 0x1324) * 5 + 0x2a] = (int)puVar7;
      if (*(char *)(iVar5 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar5 + 0x1260));
        return;
      }
      goto LAB_100197f2;
    }
    FUN_10014fcd(this_00);
  }
  puVar6 = *(undefined4 **)(iVar5 + 0x1310);
  *puVar6 = this;
  puVar6[1] = iVar1;
  puVar6[2] = iVar2;
  puVar6[3] = iVar3;
  puVar6[4] = iVar4;
  FUN_100197ff(puVar6);
LAB_100197f2:
  *this_00 = 0;
  return;
}

