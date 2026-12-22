/*
 * FUN_10072796 at 10072796
 * undefined __thiscall FUN_10072796(void * this, undefined1 param_1)
 * Address ranges: 10072796-10072878
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10072796(void *this,undefined1 param_1)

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
    puVar6 = (undefined4 *)FUN_100acaa0(this_00,0x10);
    if (puVar6 != (undefined4 *)0x0) {
      LOCK();
      this_00[0x10] = this_00[0x10] + 1;
      UNLOCK();
      puVar6[1] = 0x10;
      puVar6[2] = uVar4;
      puVar6[3] = uVar5;
      puVar6[4] = uVar3;
      *(undefined1 *)(puVar6 + 5) = param_1;
      puVar7 = (undefined4 *)((int)puVar6 + 0x1bU & 0xfffffffc);
      *puVar7 = 0;
      *puVar6 = FUN_10072879;
      this_00[this_00[0x59] * 5 + 0x2a] = (int)puVar7;
      if (*(char *)((int)this_00 + 0x169) != '\0') {
        *this_00 = 0;
        SetEvent((HANDLE)this_00[0x28]);
        return;
      }
      goto LAB_10072870;
    }
    FUN_1002f74e(this_00);
  }
  puVar6 = (undefined4 *)this_00[0x54];
  *puVar6 = uVar4;
  puVar6[1] = uVar5;
  puVar6[2] = uVar3;
  *(undefined1 *)(puVar6 + 3) = param_1;
  FUN_10072879(puVar6);
LAB_10072870:
  *this_00 = 0;
  return;
}

