/*
 * FUN_1001bdfb at 1001bdfb
 * undefined __thiscall FUN_1001bdfb(void * this, undefined1 param_1)
 * Address ranges: 1001bdfb-1001bed9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001bdfb(void *this,undefined1 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *this_00;
  
  iVar6 = *(int *)(*(int *)((int)this + 0x24) + 8) * 0x1700 + *(int *)((int)this + -0x80);
  uVar3 = FUN_1001b780((int)this + -0xc0);
  this_00 = (int *)(iVar6 + 0x1880);
  uVar1 = *(undefined4 *)((int)this + 0x20);
  uVar2 = *(undefined4 *)((int)this + -0x80);
  FUN_1005f9c0(this_00);
  if (*(char *)(iVar6 + 0x19e8) != '\0') {
    puVar4 = (undefined4 *)FUN_1005f8c0(this_00,0x10);
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar6 + 0x18c0) = *(int *)(iVar6 + 0x18c0) + 1;
      UNLOCK();
      puVar4[1] = 0x10;
      puVar4[2] = uVar2;
      puVar4[3] = uVar3;
      puVar4[4] = uVar1;
      *(undefined1 *)(puVar4 + 5) = param_1;
      puVar5 = (undefined4 *)((int)puVar4 + 0x1bU & 0xfffffffc);
      *puVar5 = 0;
      *puVar4 = FUN_1001beda;
      this_00[*(int *)(iVar6 + 0x19e4) * 5 + 0x2a] = (int)puVar5;
      if (*(char *)(iVar6 + 0x19e9) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar6 + 0x1920));
        return;
      }
      goto LAB_1001becd;
    }
    FUN_1000f3d0(this_00);
  }
  puVar4 = *(undefined4 **)(iVar6 + 0x19d0);
  *puVar4 = uVar2;
  puVar4[1] = uVar3;
  puVar4[2] = uVar1;
  *(undefined1 *)(puVar4 + 3) = param_1;
  FUN_1001beda(puVar4);
LAB_1001becd:
  *this_00 = 0;
  return;
}

