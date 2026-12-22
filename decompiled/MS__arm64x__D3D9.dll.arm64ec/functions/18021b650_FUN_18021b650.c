/*
 * FUN_18021b650 at 18021b650
 * undefined FUN_18021b650(void)
 * Address ranges: 18021b650-18021b6c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18021b650(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  longlong local_b0;
  longlong lStack_a8;
  longlong local_a0;
  longlong lStack_98;
  char local_88;
  char cStack_87;
  ulonglong uStack_80;
  longlong lStack_78;
  ulonglong uStack_70;
  undefined4 *puStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  undefined8 auStack_50 [2];
  
  uVar1 = thunk_FUN_18021d06c();
  param_1[0x8d] = uVar1;
  thunk_FUN_18021cff4(&local_b0);
  local_b0 = (local_b0 * 10000) / 10000;
  thunk_FUN_18021ce3c(&lStack_a8);
  thunk_FUN_18021cff4(&local_a0);
  local_88 = '\0';
  cStack_87 = '\0';
  local_a0 = (local_a0 * 5) / 10000;
  lStack_98 = 0;
  if (*(char *)((longlong)param_1 + 0x242) == '\0') {
    puVar6 = param_1 + 0x90;
    puVar5 = (undefined1 *)((longlong)param_1 + 0x241);
    do {
      thunk_FUN_18021cfcc(*(undefined8 *)(param_1 + 0x30),0xffffffff);
      *(undefined1 *)((longlong)param_1 + 0x241) = 0;
      if (*(char *)((longlong)param_1 + 0x241) == '\0') {
        puStack_68 = puVar6;
        puStack_60 = puVar5;
        do {
          uVar3 = FUN_18021b970(param_1);
          puVar5 = puStack_60;
          puVar6 = puStack_68;
          if ((uVar3 & 1) == 0) {
            if (*(char *)(param_1 + 0x90) == '\0') {
              if (*(char *)((longlong)param_1 + 0x242) == '\0') {
                goto LAB_18021b8d0;
              }
              break;
            }
            thunk_FUN_18021ce3c(&lStack_78);
            if (local_b0 < lStack_78 - lStack_a8) {
              uStack_80 = 0;
              uStack_58 = 0;
              uVar4 = thunk_FUN_18021d0bc();
              iVar2 = thunk_FUN_18021d0d0(uVar4,&uStack_80,&uStack_58);
              if (iVar2 != 0) {
                if ((uStack_80 - 1 & uStack_80) != 0) {
                  if ((uStack_80 == *(ulonglong *)(param_1 + 0x2c)) ||
                     (*(longlong *)(param_1 + 0x2a) == 0)) {
                    local_88 = '\0';
                    lStack_a8 = lStack_78;
                  }
                  else {
                    local_88 = '\x01';
                    lStack_a8 = lStack_78;
                  }
                  goto LAB_18021b814;
                }
                *(undefined1 *)(param_1 + 0x90) = 0;
                iVar2 = FUN_180101210(param_1,1,0);
                while (iVar2 != 0) {
                  DataMemoryBarrier(2,2);
                  Yield();
                  iVar2 = FUN_180101210(param_1,1,0);
                }
                uVar3 = FUN_18021b970(param_1);
                while ((uVar3 & 1) != 0) {
                  uVar3 = FUN_18021b970(param_1);
                }
                *param_1 = 0;
              }
              lStack_a8 = lStack_78;
            }
LAB_18021b814:
            if (cStack_87 == '\0') {
              lStack_98 = lStack_78 + local_a0;
              cStack_87 = '\x01';
            }
            if (lStack_98 <= lStack_78) {
              if ((*(char *)(param_1 + 0x90) != '\0') &&
                 (iVar2 = FUN_180101210(param_1,1,0), iVar2 == 0)) {
                *(bool *)((longlong)param_1 + 0x241) = param_1[0x10] == 0;
                *param_1 = 0;
              }
              cStack_87 = '\0';
            }
            if (local_88 == '\0') {
              DataMemoryBarrier(2,2);
              Yield();
            }
            else {
              thunk_FUN_18021d15c();
            }
          }
          puVar5 = puStack_60;
          puVar6 = puStack_68;
        } while (*(char *)((longlong)param_1 + 0x241) == '\0');
      }
LAB_18021b898:
    } while (*(char *)((longlong)param_1 + 0x242) == '\0');
  }
  return;
LAB_18021b8d0:
  thunk_FUN_18021cea0(1000);
  uStack_70 = 0;
  auStack_50[0] = 0;
  uVar4 = thunk_FUN_18021d0bc();
  iVar2 = thunk_FUN_18021d0d0(uVar4,&uStack_70,auStack_50);
  if ((iVar2 == 0) || ((uStack_70 - 1 & uStack_70) == 0)) goto LAB_18021b904;
  iVar2 = FUN_180101210(param_1,1,0);
  while (iVar2 != 0) {
    DataMemoryBarrier(2,2);
    Yield();
    iVar2 = FUN_180101210(param_1,1,0);
  }
  thunk_FUN_18021cf54(*(undefined8 *)(param_1 + 0x30));
  *(undefined1 *)puVar6 = 1;
  *puVar5 = 0;
  *param_1 = 0;
  goto LAB_18021b898;
LAB_18021b904:
  if (*(char *)((longlong)param_1 + 0x242) != '\0') goto LAB_18021b898;
  goto LAB_18021b8d0;
}

