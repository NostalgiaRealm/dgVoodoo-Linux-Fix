/*
 * FUN_18007a7a8 at 18007a7a8
 * undefined FUN_18007a7a8(void)
 * Address ranges: 18007a7a8-18007a9cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18007a7a8(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong local_100;
  longlong lStack_f8;
  uint local_f0;
  undefined1 local_ec;
  undefined1 local_eb;
  undefined2 local_ea;
  longlong local_e8;
  longlong lStack_e0;
  undefined8 local_d8;
  undefined1 local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  local_100 = 0x4e475349;
  lStack_f8 = 0x800000000;
  local_d8 = 0x210;
  local_d0 = 1;
  local_e8 = thunk_FUN_1800ffaf8(0x210);
  lStack_e0 = local_e8;
  FUN_1800f1678(&local_e8,&local_100,0x10);
  iVar10 = 0;
  uVar12 = 0;
  lVar11 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  do {
    if ((((char *)(param_3[2] + lVar11))[0x10] != '\0') &&
       (cVar2 = *(char *)(param_3[2] + lVar11), cVar2 != -1)) {
      lVar9 = *param_3;
      uVar7 = 0xffffffff;
      uVar8 = 0;
      if (*(uint *)(lVar9 + 8) != 0) {
        do {
          bVar4 = *(byte *)(lVar9 + 0x214 + uVar8);
          if (*(char *)(lVar9 + 0x19 + (ulonglong)bVar4 * 8) == cVar2) {
            uVar7 = (uint)bVar4;
            break;
          }
          uVar1 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(lVar9 + 8));
      }
      if (uVar7 == 0xffffffff) {
        *(undefined1 *)((longlong)param_3 + lVar11 + 0xee) = 0xff;
        *(undefined1 *)((longlong)param_3 + lVar11 + 0xde) = 0xff;
      }
      else {
        lVar9 = lVar9 + (ulonglong)uVar7 * 8;
        bVar4 = *(byte *)(lVar9 + 0x1a);
        uVar3 = *(undefined1 *)(lVar9 + 0x18);
        *(byte *)((longlong)param_3 + lVar11 + 0xee) = bVar4;
        uVar7 = (uint)bVar4;
        *(undefined1 *)((longlong)param_3 + lVar11 + 0xde) = uVar3;
        local_100 = (ulonglong)CONCAT14(cVar2,(undefined4)local_100) & 0xfffffffff;
        local_f0 = uVar12 & 0xff;
        if (bVar4 < 2) {
LAB_18007a900:
          uVar7 = 3;
LAB_18007a904:
          uVar8 = (ulonglong)uVar7;
          local_ec = 0xf;
LAB_18007a90c:
          lStack_f8 = uVar8 << 0x20;
          if (1 < (byte)(bVar4 - 5)) goto LAB_18007a920;
          local_eb = 1;
        }
        else {
          if (uVar7 - 3 < 2) {
            uVar7 = 2;
            goto LAB_18007a904;
          }
          if (uVar7 - 5 < 2) {
            uVar8 = 1;
            local_ec = 1;
            goto LAB_18007a90c;
          }
          if (uVar7 != 2) goto LAB_18007a900;
          lStack_f8 = 0x100000000;
          local_ec = 0xf;
LAB_18007a920:
          local_eb = *(undefined1 *)(param_3[2] + lVar11 + 0x10);
        }
        local_ea = 0;
        uVar6 = FUN_18007dae8(*(undefined1 *)(lVar11 + param_3[2]));
        uVar5 = func_0x00018020b6b0(&local_c0,uVar6);
        local_100 = CONCAT44(local_100._4_4_,uVar5);
        iVar10 = iVar10 + 1;
        FUN_1800f1678(&local_e8,&local_100,0x18);
      }
    }
    uVar12 = uVar12 + 1;
    lVar11 = lVar11 + 1;
    if (0xf < uVar12) {
      FUN_1800f1990(&local_e8,iVar10,&local_c0);
      lVar11 = local_e8;
      FUN_1800f1678(param_2,local_e8,lStack_e0 - local_e8);
      thunk_FUN_1800ffb38(lVar11);
      return 1;
    }
  } while( true );
}

