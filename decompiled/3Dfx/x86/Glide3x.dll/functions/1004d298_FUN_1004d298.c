/*
 * FUN_1004d298 at 1004d298
 * undefined __thiscall FUN_1004d298(void * this, int param_1, int param_2, int * param_3)
 * Address ranges: 1004d298-1004d2dc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004d298(void *this,int param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  
  for (uVar3 = 0; uVar3 < *(uint *)((int)this + 0x54); uVar3 = uVar3 + 1) {
    puVar2 = (undefined4 *)(uVar3 * 0x10 + *(int *)((int)this + 0x50) + 8);
    piVar1 = (int *)*puVar2;
    uVar4 = (**(code **)(*piVar1 + 0x20))(piVar1);
    FUN_1004d13a(this,(int *)puVar2[1],(uint)uVar4,(uint)((ulonglong)uVar4 >> 0x20),param_1,param_2,
                 param_3);
  }
  return;
}

