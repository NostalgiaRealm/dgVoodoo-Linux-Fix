/*
 * FUN_100781fc at 100781fc
 * undefined __thiscall FUN_100781fc(void * this, int param_1, int param_2)
 * Address ranges: 100781fc-10078238
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100781fc(void *this,int param_1,int param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 local_1c [3];
  
  puVar1 = FUN_10096fbb(*(void **)((int)this + 0x10),local_1c,param_2,*(int *)((int)this + 0x14),
                        param_1);
  puVar3 = (undefined4 *)((int)this + param_1 * 0xc18 + 0x10ca8);
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *(undefined4 *)puVar1;
    puVar1 = (undefined8 *)((int)puVar1 + 4);
    puVar3 = puVar3 + 1;
  }
  return;
}

