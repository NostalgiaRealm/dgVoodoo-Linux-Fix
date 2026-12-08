/*
 * FUN_180222250 at 180222250
 * undefined FUN_180222250(void)
 * Address ranges: 180222250-1802222c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180222250(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong uStack_a0;
  longlong lStack_98;
  ulonglong uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  longlong local_78;
  longlong lStack_70;
  longlong local_68;
  longlong lStack_60;
  char local_50;
  char cStack_4f;
  
  uVar1 = thunk_FUN_180223c58();
  param_1[0x8d] = uVar1;
  thunk_FUN_180223be0(&local_78);
  local_78 = (local_78 * 10000) / 10000;
  thunk_FUN_180223a3c(&lStack_70);
  thunk_FUN_180223be0(&local_68);
  local_50 = '\0';
  cStack_4f = '\0';
  local_68 = (local_68 * 5) / 10000;
  lStack_60 = 0;
  if (*(char *)((longlong)param_1 + 0x242) == '\0') {
    do {
      thunk_FUN_180223bcc(*(undefined8 *)(param_1 + 0x30),0xffffffff);
      *(undefined1 *)((longlong)param_1 + 0x241) = 0;
      if (*(char *)((longlong)param_1 + 0x241) == '\0') {
        do {
          uVar3 = FUN_180222560(param_1);
          if ((uVar3 & 1) == 0) {
            if (*(char *)(param_1 + 0x90) == '\0') {
              if (*(char *)((longlong)param_1 + 0x242) == '\0') {
                goto LAB_18022249c;
              }
              break;
            }
            thunk_FUN_180223a3c(&lStack_98);
            if (local_78 < lStack_98 - lStack_70) {
              uStack_a0 = 0;
              uStack_88 = 0;
              uVar4 = thunk_FUN_180223cbc();
              iVar2 = thunk_FUN_180223cd0(uVar4,&uStack_a0,&uStack_88);
              if (iVar2 != 0) {
                if ((uStack_a0 - 1 & uStack_a0) != 0) {
                  if ((uStack_a0 == *(ulonglong *)(param_1 + 0x2c)) ||
                     (*(longlong *)(param_1 + 0x2a) == 0)) {
                    local_50 = '\0';
                    lStack_70 = lStack_98;
                  }
                  else {
                    local_50 = '\x01';
                    lStack_70 = lStack_98;
                  }
                  goto LAB_180222408;
                }
                *(undefined1 *)(param_1 + 0x90) = 0;
                iVar2 = FUN_180104210(param_1,1,0);
                while (iVar2 != 0) {
                  DataMemoryBarrier(2,2);
                  Yield();
                  iVar2 = FUN_180104210(param_1,1,0);
                }
                uVar3 = FUN_180222560(param_1);
                while ((uVar3 & 1) != 0) {
                  uVar3 = FUN_180222560(param_1);
                }
                *param_1 = 0;
              }
              lStack_70 = lStack_98;
            }
LAB_180222408:
            if (cStack_4f == '\0') {
              lStack_60 = lStack_98 + local_68;
              cStack_4f = '\x01';
            }
            if (lStack_60 <= lStack_98) {
              if ((*(char *)(param_1 + 0x90) != '\0') &&
                 (iVar2 = FUN_180104210(param_1,1,0), iVar2 == 0)) {
                *(undefined1 *)((longlong)param_1 + 0x241) = param_1[0x10] == 0;
                *param_1 = 0;
              }
              cStack_4f = '\0';
            }
            if (local_50 == '\0') {
              DataMemoryBarrier(2,2);
              Yield();
            }
            else {
              thunk_FUN_180223d5c();
            }
          }
        } while (*(char *)((longlong)param_1 + 0x241) == '\0');
      }
LAB_180222524:
    } while (*(char *)((longlong)param_1 + 0x242) == '\0');
  }
  return;
LAB_18022249c:
  thunk_FUN_180223aa0(1000);
  uStack_90 = 0;
  uStack_80 = 0;
  uVar4 = thunk_FUN_180223cbc();
  iVar2 = thunk_FUN_180223cd0(uVar4,&uStack_90,&uStack_80);
  if ((iVar2 == 0) || ((uStack_90 - 1 & uStack_90) == 0)) goto LAB_1802224d0;
  iVar2 = FUN_180104210(param_1,1,0);
  while (iVar2 != 0) {
    DataMemoryBarrier(2,2);
    Yield();
    iVar2 = FUN_180104210(param_1,1,0);
  }
  thunk_FUN_180223b54(*(undefined8 *)(param_1 + 0x30));
  *(undefined1 *)(param_1 + 0x90) = 1;
  *(undefined1 *)((longlong)param_1 + 0x241) = 0;
  *param_1 = 0;
  goto LAB_180222524;
LAB_1802224d0:
  if (*(char *)((longlong)param_1 + 0x242) != '\0') goto LAB_180222524;
  goto LAB_18022249c;
}

