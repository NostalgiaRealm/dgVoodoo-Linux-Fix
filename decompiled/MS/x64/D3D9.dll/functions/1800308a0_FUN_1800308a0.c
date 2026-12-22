/*
 * FUN_1800308a0 at 1800308a0
 * LRESULT __fastcall FUN_1800308a0(longlong * param_1, longlong param_2, undefined8 * param_3, HWND param_4, uint param_5, WPARAM param_6, HWND param_7, undefined1 * param_8)
 * Address ranges: 1800308a0-1800309ec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LRESULT FUN_1800308a0(longlong *param_1,longlong param_2,undefined8 *param_3,HWND param_4,
                     uint param_5,WPARAM param_6,HWND param_7,undefined1 *param_8)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined7 extraout_var;
  ulonglong uVar4;
  undefined8 uVar5;
  uint uVar6;
  LRESULT local_48 [2];
  
  local_48[0] = 0;
  if (param_5 == 0x14) {
    local_48[0] = 1;
  }
  else {
    if ((param_5 == 0x46) || (param_5 == 0x47)) {
      if ((param_3[6] == 0) && (bVar1 = FUN_180031650(0), bVar1)) {
        uVar6 = 0;
        cVar2 = FUN_180030c34(param_1);
        iVar3 = (int)CONCAT71(extraout_var,cVar2);
        if (iVar3 == 1) {
          uVar6 = (-(uint)(*(char *)((longlong)param_1 + 0x41) != '\0') & 3) + 0x204;
        }
        else if (iVar3 == 2) {
          uVar6 = 3;
        }
        param_7[8].unused = param_7[8].unused | uVar6;
        FUN_1800316dc();
      }
    }
    else if (param_5 == 0x216) {
      *(undefined1 *)((longlong)param_3 + 0x54) = 1;
    }
    cVar2 = (**(code **)(*param_1 + 0x38))(param_1);
    if (*(char *)(DAT_18010fd20 + 0x882) == '\0') {
      uVar5 = FUN_180030000(param_1,param_2,(longlong)param_3,param_4,param_5,param_6,
                            &param_7->unused,cVar2,local_48);
      cVar2 = (char)uVar5;
    }
    else {
      uVar4 = FUN_1800303b0(param_1,param_2,(longlong)param_3,param_4,param_5,param_6,param_7,cVar2,
                            local_48);
      cVar2 = (char)uVar4;
    }
    if ((cVar2 == '\0') &&
       (uVar5 = FUN_180030608(param_1,param_2,param_3,param_4,param_5,param_6,(ulonglong)param_7,
                              local_48), (char)uVar5 == '\0')) {
      *param_8 = 1;
      local_48[0] = 0;
    }
  }
  return local_48[0];
}

