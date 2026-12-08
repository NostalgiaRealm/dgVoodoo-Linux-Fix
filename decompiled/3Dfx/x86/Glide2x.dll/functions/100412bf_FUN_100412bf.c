/*
 * FUN_100412bf at 100412bf
 * bool __thiscall FUN_100412bf(void * this, int param_1, HMODULE param_2, uint param_3, int param_4, int * param_5)
 * Address ranges: 100412bf-10041398
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall
FUN_100412bf(void *this,int param_1,HMODULE param_2,uint param_3,int param_4,int *param_5)

{
  ushort uVar1;
  int *piVar2;
  bool bVar3;
  DWORD DVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  
  FUN_100504a1(param_5,0,param_3 << 2);
  uVar7 = 0;
  bVar3 = true;
  if (param_3 != 0) {
    do {
      if (!bVar3) goto LAB_10041386;
      uVar1 = *(ushort *)(param_4 + uVar7 * 2);
      if (uVar1 != 0) {
        DVar4 = FUN_10035b80(param_2,(LPCWSTR)(uint)uVar1,L"RT_CUSTOM");
        puVar5 = FUN_10035c10(param_2,(LPCWSTR)(uint)*(ushort *)(param_4 + uVar7 * 2),L"RT_CUSTOM");
        if ((puVar5 == (undefined4 *)0x0) ||
           (piVar2 = *(int **)((int)this + param_1 * 0x1510 + 0x510),
           iVar6 = (**(code **)(*piVar2 + 0x3c))(piVar2,puVar5,DVar4,0,param_5 + uVar7), iVar6 < 0))
        {
          thunk_FUN_1004f8f6(puVar5);
          bVar3 = false;
        }
        else {
          thunk_FUN_1004f8f6(puVar5);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < param_3);
    if (bVar3 == false) {
LAB_10041386:
      FUN_10041399(param_4,param_3,(int)param_5);
    }
  }
  return bVar3;
}

