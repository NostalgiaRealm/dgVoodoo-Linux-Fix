/*
 * FUN_10031557 at 10031557
 * char __fastcall FUN_10031557(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4, int * param_5, int * param_6, undefined4 param_7, undefined4 * param_8, uint param_9, undefined4 param_10, uint param_11)
 * Address ranges: 10031557-1003169f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall
FUN_10031557(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            int *param_6,undefined4 param_7,undefined4 *param_8,uint param_9,undefined4 param_10,
            uint param_11)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  byte *this;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  char local_5;
  
  local_5 = '\0';
  cVar3 = '\x01';
  if (param_9 == 1) {
    this = (byte *)(**(code **)(*param_2 + 0x28))(param_3,param_4,0);
    cVar1 = FUN_1002fd3e(this,param_5,param_6);
    if (cVar1 == '\0') {
      bVar2 = FUN_100314fe(this,param_6,param_7,param_8);
      if (!bVar2) {
        return '\0';
      }
    }
    else {
      iVar6 = *param_5;
      local_5 = cVar3;
      if (iVar6 == -8) {
        if (param_11 < 0x275) {
          cVar3 = '\0';
          local_5 = cVar3;
          goto LAB_100315f7;
        }
      }
      else if ((iVar6 == 0) || (iVar6 == -7)) goto LAB_100315f7;
      if ((*param_6 != iVar6) && (cVar3 = '\x01', local_5 = cVar3, param_11 < 0x278)) {
        cVar3 = '\0';
        local_5 = cVar3;
      }
    }
  }
  else if (1 < param_9) {
    return '\0';
  }
LAB_100315f7:
  uVar7 = 0;
  do {
    if (cVar3 == '\0') {
      return '\0';
    }
    uVar4 = (**(code **)(*param_2 + 0x30))(param_3,param_4);
    if (uVar4 <= uVar7) {
      return cVar3;
    }
    pcVar5 = (char *)(**(code **)(*param_2 + 0x34))(param_3,param_4,uVar7);
    if ((*pcVar5 == 'h') && (pcVar5[1] == '\0')) {
      piVar8 = param_5;
      if (local_5 != '\0') {
        return '\0';
      }
LAB_10031634:
      cVar3 = (**(code **)(*param_2 + 0x3c))(param_3,param_4,uVar7,piVar8);
    }
    else {
      if ((*pcVar5 == 'v') && (pcVar5[1] == '\0')) {
        piVar8 = param_6;
        if (local_5 != '\0') {
          return '\0';
        }
        goto LAB_10031634;
      }
      iVar6 = 0;
      do {
        if (pcVar5[iVar6] != "refrate"[iVar6]) goto LAB_10031692;
        iVar6 = iVar6 + 1;
      } while (iVar6 != 8);
      cVar3 = (**(code **)(*param_2 + 0x3c))(param_3,param_4,uVar7,param_7);
      *param_8 = 1;
    }
LAB_10031692:
    uVar7 = uVar7 + 1;
  } while( true );
}

