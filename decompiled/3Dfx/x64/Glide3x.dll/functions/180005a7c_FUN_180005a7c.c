/*
 * FUN_180005a7c at 180005a7c
 * undefined __fastcall FUN_180005a7c(undefined8 * param_1, int param_2, int param_3, int param_4, uint param_5, int param_6, uint param_7, uint param_8)
 * Address ranges: 180005a7c-180005c62
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180005a7c(undefined8 *param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,
                  uint param_7,uint param_8)

{
  uint uVar1;
  longlong *plVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  
  if (*(char *)((longlong)param_1 + 100) != '\0') {
    LOCK();
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    UNLOCK();
    uVar6 = FUN_1800065a4(param_1,3);
    if (((((char)uVar6 != '\0') && ((int)param_5 < 9)) && (param_4 < 9)) &&
       ((param_7 < 0x10 && (param_6 + 3U < 7)))) {
      plVar2 = (longlong *)param_1[3];
      iVar5 = FUN_18000576c(param_8,param_4 + 1,param_5,param_6,param_7);
      iVar7 = iVar5 + (int)plVar2[(longlong)param_2 * 0x9d + 0x66] + param_3;
      iVar5 = FUN_18000576c(param_8,param_4,param_4,param_6,param_7);
      uVar1 = *(uint *)(&DAT_1800618f8 + (longlong)param_4 * 4);
      uVar8 = 1;
      if (uVar1 >> ((&DAT_1800618f3)[param_6] & 0x1f) != 0) {
        uVar8 = uVar1 >> ((&DAT_1800618f3)[param_6] & 0x1f);
      }
      uVar4 = uVar1;
      if (-1 < param_6) {
        uVar4 = uVar8;
        uVar8 = uVar1;
      }
      uVar1 = uVar4 & 0xffff;
      uVar8 = (uVar8 << 0x10 | uVar4) >> 0x10;
      (**(code **)(*plVar2 + 200))(plVar2,param_2,iVar7,iVar7 + iVar5,uVar8,uVar1,param_7);
      *(uint *)(param_1[3] + 0x166) = uVar8;
      *(uint *)(param_1[3] + 0x16a) = uVar1;
      *(int *)(param_1[3] + 0x16e) = iVar7;
      *(int *)(param_1[3] + 0x172) = iVar7 + iVar5;
      *(uint *)(param_1[3] + 0x176) = param_7;
      lVar3 = param_1[3];
      if ((*(char *)(lVar3 + 0xf0) == '\x06') && (*(char *)(lVar3 + 0x19e) != '\0')) {
        SetRect((LPRECT)(lVar3 + 0x11a),0,0,uVar8,uVar1);
        plVar2 = (longlong *)param_1[3];
        (**(code **)(*plVar2 + 0x1b8))(plVar2,(longlong)plVar2 + 0x11a);
      }
      else {
        *(char *)(lVar3 + 0x19e) = '\0';
      }
    }
    LOCK();
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    UNLOCK();
  }
  return;
}

