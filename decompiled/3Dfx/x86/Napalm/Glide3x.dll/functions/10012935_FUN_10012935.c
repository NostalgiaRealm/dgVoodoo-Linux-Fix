/*
 * FUN_10012935 at 10012935
 * undefined4 __thiscall FUN_10012935(void * this, int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, undefined4 * param_8, char param_9, undefined4 param_10)
 * Address ranges: 10012935-10012a5c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_10012935(void *this,int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,undefined4 *param_8,char param_9,undefined4 param_10)

{
  char cVar1;
  undefined3 extraout_var;
  uint uVar2;
  undefined3 extraout_var_00;
  undefined3 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 local_24 [4];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  int local_c;
  undefined1 local_5;
  
  uVar4 = 0;
  local_20 = 0;
  local_5 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = this;
  cVar1 = FUN_100126e4(this,1,param_1,param_4,0,param_9,(int)local_24,'\x01');
  uVar3 = extraout_var;
  if (cVar1 != '\0') {
    local_c = param_2;
    iVar7 = param_3;
    if ((local_18 == param_4) && (local_14 == 0)) {
      uVar2 = FUN_10011163(local_18,param_1 == 7 || param_1 == 2);
      uVar2 = uVar2 >> 3;
      uVar4 = local_5;
      if (uVar2 != 0) {
        iVar7 = param_3 + param_6;
        param_4 = local_1c;
        local_c = param_2 + param_5;
        iVar5 = param_3;
        if (param_7 < 0) {
          iVar5 = (*(int *)((int)local_10 + 0x9c) - param_3) + -1;
          param_4 = -local_1c;
          iVar7 = *(int *)((int)local_10 + 0x9c) - iVar5;
          param_3 = iVar7 - param_6;
        }
        puVar6 = (undefined4 *)(uVar2 * param_2 + local_1c * iVar5 + local_20);
        if (param_6 != 0) {
          do {
            FUN_10056b30(puVar6,param_8,uVar2 * param_5);
            param_8 = (undefined4 *)((int)param_8 + param_7);
            puVar6 = (undefined4 *)((int)puVar6 + param_4);
            param_6 = param_6 + -1;
          } while (param_6 != 0);
        }
        uVar4 = 1;
      }
    }
    FUN_1001283f(local_10,1,param_1,0,param_2,param_3,local_c,iVar7,param_10);
    uVar3 = extraout_var_00;
  }
  return CONCAT31(uVar3,uVar4);
}

