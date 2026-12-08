/*
 * FUN_10041521 at 10041521
 * bool __thiscall FUN_10041521(void * this, int param_1, HMODULE param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * Address ranges: 10041521-100415c6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall
FUN_10041521(void *this,int param_1,HMODULE param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int *piVar1;
  bool bVar2;
  DWORD DVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  
  bVar2 = true;
  uVar6 = 0;
  *param_5 = 0;
  param_5[1] = 0;
  param_5[2] = 0;
  param_5[3] = 0;
  puVar4 = this;
  do {
    if (!bVar2) goto LAB_100415b4;
    DVar3 = FUN_10035b80(param_2,(LPCWSTR)(uint)(ushort)(&DAT_100593a4)[uVar6],L"RT_CUSTOM");
    puVar4 = FUN_10035c10(param_2,(LPCWSTR)(uint)(ushort)(&DAT_100593a4)[uVar6],L"RT_CUSTOM");
    if (puVar4 == (undefined4 *)0x0) {
LAB_100415a1:
      bVar2 = false;
    }
    else {
      piVar1 = *(int **)((int)this + param_1 * 0x1510 + 0x510);
      iVar5 = (**(code **)(*piVar1 + 0x48))(piVar1,puVar4,DVar3,0,param_5 + uVar6);
      if (iVar5 < 0) goto LAB_100415a1;
    }
    thunk_FUN_1004f8f6(puVar4);
    uVar6 = uVar6 + 1;
  } while (uVar6 < 4);
  if (bVar2 == false) {
LAB_100415b4:
    FUN_100415c7(puVar4,puVar4,(int)param_5);
  }
  return bVar2;
}

