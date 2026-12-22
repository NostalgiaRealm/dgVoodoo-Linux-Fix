/*
 * FUN_100590e8 at 100590e8
 * undefined __thiscall FUN_100590e8(void * this, int param_1, int param_2, int * param_3)
 * Address ranges: 100590e8-1005912c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100590e8(void *this,int param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  
  for (uVar3 = 0; uVar3 < *(uint *)((int)this + 0x54); uVar3 = uVar3 + 1) {
    puVar2 = (undefined4 *)(uVar3 * 0x10 + *(int *)((int)this + 0x50) + 8);
    piVar1 = (int *)*puVar2;
    uVar4 = (**(code **)(*piVar1 + 0x20))(piVar1);
    FUN_10058f8a(this,(int *)puVar2[1],(uint)uVar4,(uint)((ulonglong)uVar4 >> 0x20),param_1,param_2,
                 param_3);
  }
  return;
}

