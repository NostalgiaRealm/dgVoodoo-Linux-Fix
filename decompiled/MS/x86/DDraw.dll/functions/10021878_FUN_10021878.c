/*
 * FUN_10021878 at 10021878
 * undefined __thiscall FUN_10021878(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10021878-100218f6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10021878(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  BOOL BVar3;
  longlong lVar4;
  undefined8 uVar5;
  LARGE_INTEGER local_c;
  
  local_c.s.LowPart = (DWORD)this;
  local_c.s.HighPart = (LONG)this;
  piVar2 = FUN_100210d1(this,param_1);
  if (piVar2 != (int *)0x0) {
    FUN_100211d1(this,piVar2);
    cVar1 = (**(code **)(*(int *)this + 0x9c))(param_2,param_3,param_4);
    if (cVar1 == '\0') {
      BVar3 = QueryPerformanceFrequency(&local_c);
      if (BVar3 != 0) {
        lVar4 = __allmul(*(uint *)(piVar2[5] * 0xc18 + 0xca8 + (int)this),
                         *(int *)(piVar2[5] * 0xc18 + 0xcac + (int)this),1000,0);
        uVar5 = __alldiv((uint)lVar4,(uint)((ulonglong)lVar4 >> 0x20),local_c.s.LowPart,
                         local_c.s.HighPart);
        Sleep((DWORD)uVar5);
      }
    }
  }
  return;
}

