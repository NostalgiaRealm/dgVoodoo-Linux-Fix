/*
 * FUN_100b48d5 at 100b48d5
 * bool __thiscall FUN_100b48d5(void * this, int param_1, HMODULE param_2, uint param_3, int param_4, int * param_5)
 * Address ranges: 100b48d5-100b49ae
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall
FUN_100b48d5(void *this,int param_1,HMODULE param_2,uint param_3,int param_4,int *param_5)

{
  ushort uVar1;
  int *piVar2;
  bool bVar3;
  DWORD DVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  
  FUN_100d0300(param_5,0,param_3 << 2);
  uVar7 = 0;
  bVar3 = true;
  if (param_3 != 0) {
    do {
      if (!bVar3) goto LAB_100b499c;
      uVar1 = *(ushort *)(param_4 + uVar7 * 2);
      if (uVar1 != 0) {
        DVar4 = FUN_100cf6b0(param_2,(LPCWSTR)(uint)uVar1,L"RT_CUSTOM");
        puVar5 = FUN_100cf740(param_2,(LPCWSTR)(uint)*(ushort *)(param_4 + uVar7 * 2),L"RT_CUSTOM");
        if ((puVar5 == (undefined4 *)0x0) ||
           (piVar2 = *(int **)((int)this + param_1 * 0x1510 + 0x510),
           iVar6 = (**(code **)(*piVar2 + 0x3c))(piVar2,puVar5,DVar4,0,param_5 + uVar7), iVar6 < 0))
        {
          thunk_FUN_100d019c(puVar5);
          bVar3 = false;
        }
        else {
          thunk_FUN_100d019c(puVar5);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < param_3);
    if (bVar3 == false) {
LAB_100b499c:
      FUN_100b49af(param_4,param_3,(int)param_5);
    }
  }
  return bVar3;
}

