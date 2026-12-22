/*
 * FUN_18001d720 at 18001d720
 * undefined __fastcall FUN_18001d720(longlong param_1, uint param_2, char param_3)
 * Address ranges: 18001d720-18001d92f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001d720(longlong param_1,uint param_2,char param_3)

{
  ulonglong *puVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  longlong *plVar10;
  ulonglong uVar11;
  uint uVar12;
  uint local_res8 [2];
  uint local_res10 [2];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined8 uStack_34;
  char local_2c;
  undefined1 local_2b;
  
  uVar11 = (ulonglong)param_2;
  local_res10[0] = param_2;
  FUN_1800f86e0(local_res8);
  if (*(char *)(param_1 + 0x40c) != '\0') {
    uVar9 = 0;
    lVar3 = *(longlong *)
             (*(longlong *)(param_1 + 0x3f8) + (ulonglong)*(uint *)(param_1 + 0x408) * 8);
    uVar2 = *(uint *)(lVar3 + 0x4ac8);
    if (uVar2 != 0) {
      lVar4 = *(longlong *)(lVar3 + 0x4ac0);
      uVar12 = uVar2;
      do {
        uVar8 = uVar12 + uVar9 >> 1;
        uVar5 = *(ulonglong *)(lVar4 + (ulonglong)uVar8 * 0x80);
        uVar6 = uVar8;
        if (uVar5 <= uVar11) {
          if (uVar11 <= uVar5) break;
          uVar9 = uVar8 + 1;
          uVar6 = uVar12;
          uVar8 = uVar9;
        }
        uVar12 = uVar6;
      } while (uVar12 != uVar9);
      if (uVar8 != uVar2) {
        puVar1 = (ulonglong *)((ulonglong)uVar8 * 0x80 + lVar4);
        if ((*puVar1 == uVar11) && (((ulonglong)uVar8 * 0x80 | 0xc) + lVar4 != 0)) {
          *(char *)(puVar1 + 0xf) = param_3;
          goto LAB_18001d8f9;
        }
      }
    }
    local_98 = *(undefined8 *)(param_1 + 0x368);
    uStack_90 = *(undefined8 *)(param_1 + 0x370);
    local_2b = 1;
    local_88 = *(undefined8 *)(param_1 + 0x378);
    uStack_80 = *(undefined8 *)(param_1 + 0x380);
    local_78 = *(undefined8 *)(param_1 + 0x388);
    uStack_70 = *(undefined8 *)(param_1 + 0x390);
    local_68 = *(undefined8 *)(param_1 + 0x398);
    uStack_60 = *(undefined8 *)(param_1 + 0x3a0);
    local_58 = *(undefined8 *)(param_1 + 0x3a8);
    uStack_50 = *(undefined8 *)(param_1 + 0x3b0);
    local_48 = *(undefined8 *)(param_1 + 0x3b8);
    uStack_34 = *(undefined8 *)(param_1 + 0x3cc);
    uStack_40 = (undefined4)*(undefined8 *)(param_1 + 0x3c0);
    uStack_3c = (undefined4)*(undefined8 *)(param_1 + 0x3c4);
    uStack_38 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x3c4) >> 0x20);
    local_2c = param_3;
    FUN_18001ddd0((longlong *)(lVar3 + 0x4ab8),local_res10,&local_98);
    goto LAB_18001d8f9;
  }
  uVar2 = *(uint *)(param_1 + 0x328);
  uVar9 = 0;
  if (uVar2 == 0) {
LAB_18001d892:
    plVar10 = (longlong *)(param_1 + 0x318);
    FUN_18001db74(plVar10,local_res10,(undefined8 *)(param_1 + 0x368));
    pfVar7 = FUN_18001eb08(plVar10,(float *)&local_98,param_1 + 0x368);
    FUN_18001da80((longlong *)(param_1 + 0x330),local_res10,(undefined8 *)pfVar7);
  }
  else {
    lVar3 = *(longlong *)(param_1 + 800);
    uVar12 = uVar2;
    do {
      uVar8 = uVar12 + uVar9 >> 1;
      uVar5 = *(ulonglong *)(lVar3 + (ulonglong)uVar8 * 0x78);
      uVar6 = uVar8;
      if (uVar5 <= uVar11) {
        if (uVar11 <= uVar5) break;
        uVar9 = uVar8 + 1;
        uVar6 = uVar12;
        uVar8 = uVar9;
      }
      uVar12 = uVar6;
    } while (uVar12 != uVar9);
    if (((uVar8 == uVar2) || (*(ulonglong *)((ulonglong)uVar8 * 0x78 + lVar3) != uVar11)) ||
       (lVar3 + 0xc + (ulonglong)uVar8 * 0x78 == 0)) goto LAB_18001d892;
  }
  uVar11 = 0;
  if (*(uint *)(param_1 + 0x360) != 0) {
    do {
      if (*(uint *)(*(longlong *)(param_1 + 0x358) + uVar11 * 4) == param_2) {
        if ((int)uVar11 != -1) {
          if (param_3 == '\0') {
            FUN_18001c0fc(param_1,param_2);
          }
          goto LAB_18001d8f9;
        }
        break;
      }
      uVar9 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar9;
    } while (uVar9 < *(uint *)(param_1 + 0x360));
  }
  if (param_3 != '\0') {
    FUN_18001c028(param_1,param_2);
  }
LAB_18001d8f9:
  FUN_1800f871c();
  return;
}

