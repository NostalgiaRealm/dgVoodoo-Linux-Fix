/*
 * FUN_1004f72f at 1004f72f
 * bool __thiscall FUN_1004f72f(void * this, int param_1, undefined4 param_2, undefined4 param_3, int param_4, int * param_5)
 * Address ranges: 1004f72f-1004f7ec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall
FUN_1004f72f(void *this,int param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5)

{
  ushort uVar1;
  int *piVar2;
  bool bVar3;
  HMODULE pHVar4;
  DWORD DVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  
  pHVar4 = DAT_1006cbd4;
  FUN_1005cb8c(param_5,0,0x78);
  bVar3 = true;
  uVar8 = 0;
  do {
    if (!bVar3) goto LAB_1004f7dc;
    uVar1 = *(ushort *)(param_4 + uVar8 * 2);
    if (uVar1 != 0) {
      DVar5 = FUN_1005c560(pHVar4,(LPCWSTR)(uint)uVar1);
      puVar6 = FUN_1005c590(pHVar4,(LPCWSTR)(uint)*(ushort *)(param_4 + uVar8 * 2));
      if ((puVar6 == (undefined4 *)0x0) ||
         (piVar2 = *(int **)((int)this + param_1 * 0x1510 + 0x510),
         iVar7 = (**(code **)(*piVar2 + 0x3c))(piVar2,puVar6,DVar5,0,param_5 + uVar8), iVar7 < 0)) {
        thunk_FUN_1005c92c(puVar6);
        bVar3 = false;
      }
      else {
        thunk_FUN_1005c92c(puVar6);
      }
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 0x1e);
  if (bVar3 == false) {
LAB_1004f7dc:
    FUN_1004f7ed(param_4,param_4,(int)param_5);
  }
  return bVar3;
}

