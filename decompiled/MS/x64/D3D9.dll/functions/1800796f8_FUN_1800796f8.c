/*
 * FUN_1800796f8 at 1800796f8
 * uint __fastcall FUN_1800796f8(undefined8 param_1, longlong * param_2, longlong param_3, uint param_4, byte param_5, uint param_6, char param_7, char param_8, char param_9)
 * Address ranges: 1800796f8-18007a19e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800796f8(undefined8 param_1,longlong *param_2,longlong param_3,uint param_4,byte param_5,
                  uint param_6,char param_7,char param_8,char param_9)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  byte bVar5;
  uint *puVar6;
  bool bVar7;
  
  uVar2 = (uint)(byte)(&DAT_1800fc4a0)[(ulonglong)param_5 * 2];
  if (param_7 == '\0') {
    if (param_8 == '\0') {
      if ((param_9 == '\0') && (bVar7 = true, param_6 == 0)) goto LAB_18007a184;
      if (param_6 == 0) {
        param_6 = FUN_1800eaac0(param_3 + 0x20,uVar2,'\x01');
      }
      if (param_9 != '\0') {
        FUN_1800ebe00((uint *)(param_3 + 0x20),param_2,0x33,(ulonglong)param_6);
        goto LAB_18007a182;
      }
LAB_18007a171:
      uVar2 = 0x36;
    }
    else {
      if (param_6 == 0) {
        param_6 = FUN_1800eaac0(param_3 + 0x20,uVar2,'\x01');
      }
      uVar2 = 0x42;
    }
LAB_18007a177:
    FUN_1800ebe00((uint *)(param_3 + 0x20),param_2,uVar2,(ulonglong)param_6);
  }
  else {
    if (param_7 == '\x02') {
      if (param_8 != '\0') {
LAB_180079ff6:
        bVar7 = true;
        if (param_6 == 0) goto LAB_18007a184;
        goto LAB_18007a171;
      }
      if (param_6 == 0) {
        param_6 = FUN_1800eaac0(param_3 + 0x20,uVar2,'\x01');
      }
      uVar2 = 0x56;
      goto LAB_18007a177;
    }
    if (param_7 == '\x03') {
      if (param_8 != '\0') goto LAB_180079ff6;
      if (param_6 == 0) {
        param_6 = FUN_1800eaac0(param_3 + 0x20,uVar2,'\x01');
      }
      uVar2 = 0x2b;
      goto LAB_18007a177;
    }
    if (param_7 == '\x04') {
      if (param_8 == '\0') {
        if (param_6 == 0) {
          param_6 = FUN_1800eaac0(param_3 + 0x20,uVar2,'\x01');
        }
        if ((param_5 & 7) != 0) {
          FUN_1800ebe00((uint *)(param_3 + 0x20),param_2,0x2b,(ulonglong)param_6);
        }
        if ((param_5 & 8) != 0) goto LAB_180079f79;
      }
      else if ((param_5 & 8) != 0) {
        if (param_6 == 0) {
          param_6 = FUN_1800eaac0(param_3 + 0x20,uVar2,'\x01');
        }
        if ((param_5 & 7) != 0) {
          FUN_1800ebe00((uint *)(param_3 + 0x20),param_2,0x36,(ulonglong)param_6);
        }
LAB_180079f79:
        FUN_1800ebe00((uint *)(param_3 + 0x20),param_2,0x36,(ulonglong)param_6);
      }
    }
    else if (param_7 == '\x05') {
      if (param_6 == 0) {
        param_6 = FUN_1800eaac0(param_3 + 0x20,uVar2,'\x01');
      }
      puVar6 = (uint *)(param_3 + 0x20);
      uVar2 = param_6;
      if ((param_5 & 7) != 0) {
        uVar3 = FUN_1800ec25c(*puVar6);
        if ((uint)uVar3 < 0x50) {
          if ((param_6 & 0x3f00) != 0) {
            uVar2 = FUN_1800eaac0((longlong)puVar6,3,'\x01');
            puVar6 = (uint *)(param_3 + 0x20);
          }
          if ((param_5 & 1) != 0) {
            FUN_1800ebe00(puVar6,param_2,0x36,(ulonglong)uVar2);
          }
          if ((param_5 & 2) != 0) {
            FUN_1800ebe00((uint *)(param_3 + 0x20),param_2,0x55,(ulonglong)uVar2);
          }
          if ((param_5 & 4) != 0) {
            FUN_1800ebe00((uint *)(param_3 + 0x20),param_2,0x55,(ulonglong)uVar2);
          }
          uVar1 = param_6;
          if (param_8 == '\0') {
            uVar1 = uVar2;
          }
          FUN_1800ebe00((uint *)(param_3 + 0x20),param_2,1,(ulonglong)uVar1);
        }
        else {
          if ((param_8 == '\0') && ((param_6 & 0x3f00) != 0)) {
            uVar2 = FUN_1800eaac0((longlong)puVar6,3,'\x01');
            puVar6 = (uint *)(param_3 + 0x20);
          }
          FUN_1800ebe00(puVar6,param_2,0x8a,(ulonglong)uVar2);
        }
        if (param_8 == '\0') {
          FUN_1800ebe00((uint *)(param_3 + 0x20),param_2,0x56,(ulonglong)param_6);
        }
      }
      if ((param_5 & 8) != 0) {
        FUN_1800ebe00((uint *)(param_3 + 0x20),param_2,0x36,(ulonglong)param_6);
      }
      if (uVar2 != param_6) {
LAB_180079b76:
        FUN_1800eab60(param_3 + 0x20,uVar2);
      }
    }
    else if (param_7 == '\x06') {
      if (param_6 == 0) {
        param_6 = FUN_1800eaac0(param_3 + 0x20,uVar2,'\x01');
      }
      puVar6 = (uint *)(param_3 + 0x20);
      bVar5 = param_5 & 7;
      uVar2 = param_6;
      if ((bVar5 != 0) && ((param_6 & 0x3f00) != 0)) {
        uVar2 = FUN_1800eaac0((longlong)puVar6,3,'\x01');
      }
      uVar4 = (ulonglong)uVar2;
      uVar3 = FUN_1800ec25c(*puVar6);
      if ((uint)uVar3 < 0x50) {
        if ((param_5 & 1) != 0) {
          FUN_1800ebe00(puVar6,param_2,0x29,uVar4 & 0xffffffff);
        }
        if ((param_5 & 2) != 0) {
          FUN_1800ebe00(puVar6,param_2,0x29,(ulonglong)uVar2);
        }
        if ((param_5 & 4) != 0) {
          FUN_1800ebe00(puVar6,param_2,0x29,(ulonglong)uVar2);
        }
        if ((param_5 & 7) != 0) goto LAB_1800799e9;
      }
      else if (bVar5 != 0) {
        FUN_1800ebe00(puVar6,param_2,0x29,uVar4 & 0xffffffff);
LAB_1800799e9:
        FUN_1800ebe00(puVar6,param_2,0x2a,(ulonglong)uVar2);
        FUN_1800ebe00(puVar6,param_2,0x2b,(ulonglong)uVar2);
        uVar1 = param_6;
        if (param_8 != '\0') {
          uVar1 = uVar2;
        }
        FUN_1800ebe00(puVar6,param_2,0x38,(ulonglong)uVar1);
        if (param_8 != '\0') {
          FUN_1800ebe00(puVar6,param_2,0x1b,(ulonglong)param_6);
        }
      }
      if ((param_5 & 8) != 0) {
        FUN_1800ebe00(puVar6,param_2,0x36,(ulonglong)param_6);
      }
      if (uVar2 != param_6) goto LAB_180079b76;
    }
    else if (param_7 == -1) {
      if (param_6 == 0) {
        param_6 = FUN_1800eaac0(param_3 + 0x20,(uint)(byte)(&DAT_1800fc4a0)[(ulonglong)param_5 * 2],
                                '\x01');
      }
      FUN_1800ebe00((uint *)(param_3 + 0x20),param_2,0x36,(ulonglong)param_6);
    }
  }
LAB_18007a182:
  bVar7 = param_6 == 0;
LAB_18007a184:
  if (!bVar7) {
    param_4 = param_6;
  }
  return param_4;
}

