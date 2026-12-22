/*
 * FUN_1007f56f at 1007f56f
 * undefined4 __thiscall FUN_1007f56f(void * this, longlong * param_1, longlong * param_2, longlong * param_3, longlong * param_4, uint param_5)
 * Address ranges: 1007f56f-1007f60a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_1007f56f(void *this,longlong *param_1,longlong *param_2,longlong *param_3,longlong *param_4,
            uint param_5)

{
  undefined4 *puVar1;
  char cVar2;
  longlong lVar3;
  
  puVar1 = (undefined4 *)((int)this + 0x1cf28);
  if (param_5 < 0xe) {
    cVar2 = *(char *)((int)this + param_5 * 4 + 0x5c);
    lVar3 = (**(code **)(*(int *)*puVar1 + 0x2c))((int *)*puVar1);
    *param_1 = lVar3 + (ulonglong)(uint)(cVar2 * 0x1000);
    cVar2 = *(char *)((int)this + param_5 * 4 + 0x5d);
    lVar3 = (**(code **)(*(int *)*puVar1 + 0x2c))((int *)*puVar1);
    *param_2 = lVar3 + (ulonglong)(uint)(cVar2 * 0x1000);
    cVar2 = *(char *)((int)this + param_5 * 4 + 0x5e);
    lVar3 = (**(code **)(*(int *)*puVar1 + 0x2c))((int *)*puVar1);
    *param_3 = lVar3 + (ulonglong)(uint)(cVar2 * 0x1000);
    cVar2 = *(char *)((int)this + param_5 * 4 + 0x5f);
    lVar3 = (**(code **)(*(int *)*puVar1 + 0x2c))((int *)*puVar1);
    *param_4 = lVar3 + (ulonglong)(uint)(cVar2 * 0x1000);
  }
  return *puVar1;
}

