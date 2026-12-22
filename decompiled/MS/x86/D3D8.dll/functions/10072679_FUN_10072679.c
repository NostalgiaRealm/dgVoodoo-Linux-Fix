/*
 * FUN_10072679 at 10072679
 * undefined __thiscall FUN_10072679(void * this, undefined4 param_1, undefined4 param_2)
 * Address ranges: 10072679-10072767
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10072679(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *this_00;
  
  iVar1 = *(int *)((int)this + -0x80);
  iVar2 = *(int *)(*(int *)((int)this + 0x24) + 8);
  uVar5 = FUN_10072125((int)this + -0xc0);
  uVar3 = *(undefined4 *)((int)this + 0x20);
  this_00 = (int *)(iVar1 + 0x1880 + iVar2 * 0x1700);
  uVar4 = *(undefined4 *)((int)this + -0x80);
  FUN_100acba0(this_00);
  if ((char)this_00[0x5a] != '\0') {
    puVar6 = (undefined4 *)FUN_100acaa0(this_00,0x14);
    if (puVar6 != (undefined4 *)0x0) {
      LOCK();
      this_00[0x10] = this_00[0x10] + 1;
      UNLOCK();
      puVar6[1] = 0x14;
      puVar6[2] = uVar4;
      puVar6[3] = uVar5;
      puVar6[4] = uVar3;
      puVar6[5] = param_1;
      puVar6[6] = param_2;
      puVar7 = (undefined4 *)((int)puVar6 + 0x1fU & 0xfffffffc);
      *puVar7 = 0;
      *puVar6 = FUN_10072768;
      this_00[this_00[0x59] * 5 + 0x2a] = (int)puVar7;
      if (*(char *)((int)this_00 + 0x169) != '\0') {
        *this_00 = 0;
        SetEvent((HANDLE)this_00[0x28]);
        return;
      }
      goto LAB_1007275f;
    }
    FUN_1002f74e(this_00);
  }
  puVar6 = (undefined4 *)this_00[0x54];
  *puVar6 = uVar4;
  puVar6[1] = uVar5;
  puVar6[2] = uVar3;
  puVar6[3] = param_1;
  puVar6[4] = param_2;
  FUN_10072768(puVar6);
LAB_1007275f:
  *this_00 = 0;
  return;
}

