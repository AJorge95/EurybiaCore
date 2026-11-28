REVOKE ALL PRIVILEGES ON * . * FROM 'eurybia'@'localhost';

REVOKE ALL PRIVILEGES ON `world` . * FROM 'eurybia'@'localhost';

REVOKE GRANT OPTION ON `world` . * FROM 'eurybia'@'localhost';

REVOKE ALL PRIVILEGES ON `characters` . * FROM 'eurybia'@'localhost';

REVOKE GRANT OPTION ON `characters` . * FROM 'eurybia'@'localhost';

REVOKE ALL PRIVILEGES ON `auth` . * FROM 'eurybia'@'localhost';

REVOKE GRANT OPTION ON `auth` . * FROM 'eurybia'@'localhost';

DROP USER 'eurybia'@'localhost';

DROP DATABASE IF EXISTS `world`;

DROP DATABASE IF EXISTS `characters`;

DROP DATABASE IF EXISTS `auth`;
