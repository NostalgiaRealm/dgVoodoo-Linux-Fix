/*
 * FUN_1000372a at 1000372a
 * uint __thiscall FUN_1000372a(void * this, undefined4 param_1, uint param_2, undefined4 param_3, int param_4, undefined4 param_5, int param_6, undefined4 * param_7)
 * Address ranges: 1000372a-100037b8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_1000372a(void *this,undefined4 param_1,uint param_2,undefined4 param_3,int param_4,
            undefined4 param_5,int param_6,undefined4 *param_7)

{
  bool bVar1;
  char cVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint extraout_EAX;
  uint uVar3;
  uint uVar4;
  
  if (param_4 == 0x14) {
    uVar3 = 1;
    *param_7 = 1;
  }
  else {
    if ((param_4 == 0x46) || (param_4 == 0x47)) {
      uVar4 = 0;
      uVar3 = param_2;
      if (*(int *)(param_2 + 0x1c) == 0) {
        bVar1 = FUN_10004936(0);
        uVar3 = CONCAT31(extraout_var,bVar1);
        if (bVar1) {
          cVar2 = FUN_10004162(this);
          if (CONCAT31(extraout_var_00,cVar2) == 1) {
            uVar4 = 0x204;
            if (*(char *)((int)this + 0x25) != '\0') {
              uVar4 = 0x207;
            }
          }
          else if (CONCAT31(extraout_var_00,cVar2) == 2) {
            uVar4 = 3;
          }
          *(uint *)(param_6 + 0x18) = *(uint *)(param_6 + 0x18) | uVar4;
          DAT_1006c240 = DAT_1006c240 + -1;
          LeaveCriticalSection(DAT_1006c230);
          uVar3 = extraout_EAX;
        }
      }
    }
    else {
      uVar3 = param_4 - 0x216U;
      if (param_4 - 0x216U == 0) {
        *(undefined1 *)(param_2 + 0x3c) = 1;
        uVar3 = param_2;
      }
    }
    uVar3 = uVar3 & 0xffffff00;
  }
  return uVar3;
}

